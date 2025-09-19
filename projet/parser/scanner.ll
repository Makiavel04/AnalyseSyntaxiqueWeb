%{
#include <string>
#include "scanner.hh"
#include <cstdlib>
#include <algorithm>

#define YY_NO_UNISTD_H

using token = yy::Parser::token;

#undef  YY_DECL
#define YY_DECL int Scanner::yylex( yy::Parser::semantic_type * const lval, yy::Parser::location_type *loc )

/* update location on matching */
#define YY_USER_ACTION loc->step(); loc->columns(yyleng);


%}

%option c++
%option yyclass="Scanner"
%option noyywrap

nombre ([0-9]|[1-9][0-9]*)
zeroto255 ((([1]|"")([1-9]|"")[0-9])|([2](([1-4][0-9])|[5][0-5]))) 

%%
%{
    yylval = lval;
%}
<<EOF>> return token::END;
"+" return '+';
"*" return '*';
"-" return '-';
"/" return '/';
"(" return '(';
")" return ')';
"=" return '=';
"{" return '{';
"}" return '}';
":" return ':';
"[" return '[';
"]" return ']';
"," return ',';
"." return '.';

"<" return '<';
">" return '>';
"||" return token::OU;
"&&" return token::ET;
"==" return token::EGAL;
"!=" return token::DIFFERENT;


{nombre} {
    yylval->build<int>(std::atoi(yytext));
    return token::NUMBER;
}

"SI" return token::SI;
"SINON" return token::SINON;
"FINSI" return token::FINSI;

"POUR" return token::POUR;
"FINI" return token::FINPOUR;

"@TITREPAGE" return token::TITREPAGE;
"@DEFINE" return token::DEFPAGE;

"encodage" return token::ENCODAGE;
"icone" return token::ICONE;
"css" return token::CSS;
"langue" return token::LANGUE;


"@STYLE" return token::DEFSTYLE;
"page"|"paragraphe"|("titre"[1-9]) {
    yylval->build<std::string>(static_cast<std::string>(YYText()));
    return token::CIBLE_STYLEGEN;
}
"largeur"|"hauteur"|"couleurTexte"|"couleurFond"|"opacité" {
    //std::cout<<YYText()<<std::endl;
    yylval->build<std::string>(static_cast<std::string>(YYText()));
    return token::ATTRIBUT_STYLE;
}
"style" {
    yylval->build<std::string>(static_cast<std::string>(YYText()));
    return token::STYLE_COMPLET;
}

"px"|"%" {/*si px ou % pas dans chaine plus grosse = dans style donc s'en fout*/}

"rgb" return token::COULEUR_RGB;
("#"([0-9A-Fa-f]{6,6})) {
    std::string str = static_cast<std::string>(YYText());
    std::transform(str.begin(), str.end(), str.begin(), ::tolower);
    yylval->build<std::string>(str);
    return token::COULEUR_HEXA;
}



^"%%"[^\%\n][^\n]* {
    std::string comm(static_cast<std::string>(YYText()).substr(2));
    yylval->build<std::string>(comm);
    return token::COMMS;
}

^"%%%"(.|\n)*"%%%" {
    std::string comm(static_cast<std::string>(YYText()).substr(3,YYLeng()-(3+3)));
    yylval->build<std::string>(comm);
    return token::COMMS;
}


"!P" return token::PARAG;
"!I" return token::IMG;
"!"([T]{1,}) {
    try{
        int nbT = YYLeng()-1;
        if(nbT>9) throw std::length_error("niveau de titre excédant 9.");
        yylval->build<int>(nbT);
        //std::cout<<"Titre "<<(nbT)<<std::endl;
        return token::TITRE;
    }catch(std::length_error const & e){
        std::cerr<<e.what()<<std::endl;
    }
}

[\']([^\']|([\\][\']))*[\'] {
    //fonction pour decouper le texte : enlever '' au extemité et backslash
    //yytext char* et YYText const char*
    std::string chaine_claire("");
    for(auto i(1);i<YYLeng()-1;++i){//Skip le 1er et dernier car on veut les enlever
        if((YYText()[i]=='\\') and (YYText()[i+1]=='\'')) ++i; //Choix de ne gérer que l'effacement pour les '' -> \n et autre resteront avec leur \ (pour eviter toutes confusions ou ajout de \ -> \\n)
        //Si on retire la seconde partie du and on retirera tout les \ qui précède un caractère quelconque et gardera à coup sur le suivant. Ainsi \n devient n, \\ devient \ => Necessiterait des double \, pour avoir un \n il faudrait faire \\n.
        chaine_claire += YYText()[i];
    }
    yylval->build<std::string>(chaine_claire);
    //std::cout<<"Texte "<<chaine_claire<<std::endl;
    return token::TEXTE;
}

([A-Za-z_])([A-Za-z_0-9])* {
    yylval->build<std::string>(static_cast<std::string>(YYText()));
    return token::IDENT;
}



"\n" {
    loc->lines();
    return token::NL;
}

[ \t] {}

%%
