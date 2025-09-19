%skeleton "lalr1.cc"
%require "3.0"

%defines
%define api.parser.class { Parser }
%define api.value.type variant
%define parse.assert

%locations

%code requires{
    #include "Affectation.hh"
    #include "AffectAttr.hh"
    #include "Bloc.hh"
    #include "Boucle.hh"
    #include "Chaine.hh"
    #include "Commentaire.hh"
    #include "Composant.hh"
    #include "Condition.hh"
    #include "Constante.hh"
    #include "Contexte.hh"
    #include "Couleur.hh"
    #include "DeclaAvecVar.hh"
    #include "Element.hh"
    #include "ExpressionBinaire.hh"
    #include "Expression.hh"
    #include "ExpressionUnaire.hh"
    #include "Instruction.hh"
    #include "Page.hh"
    #include "Selecteur.hh"
    #include "StructureControle.hh"
    #include "StyleGen.hh"
    #include "Style.hh"
    #include "Texte.hh"
    #include "Variable.hh"
    #include "CompaAttr.hh"
    #include <fstream>

    class Scanner;
    class Driver;
}

%parse-param { Scanner &scanner }
%parse-param { Driver &driver }

%code{
    #include <iostream>
    #include <string>
    
    #include "scanner.hh"
    #include "Driver.hh"

    #undef  yylex
    #define yylex scanner.yylex

}

%token NL
%token END
%token <int> NUMBER
%token <std::string> IDENT

%left '-' '+'
%left '*' '/'
%precedence  NEG

%token TITREPAGE
%token DEFPAGE
%token ENCODAGE;
%token ICONE;
%token CSS;
%token LANGUE

%token DEFSTYLE
%token <std::string> CIBLE_STYLEGEN
%token <std::string> COULEUR_HEXA
%token COULEUR_RGB
%token <std::string> ATTRIBUT_STYLE
%token <std::string> STYLE_COMPLET

%token <std::string> COMMS 
%token PARAG
%token IMG
%token <int> TITRE
%token <std::string> TEXTE

%token SI
%token SINON
%token FINSI
%token OU
%token ET
%token EGAL
%token DIFFERENT

%left OU
%left ET

%token POUR
%token FINPOUR

%type <std::vector<InstruPtr>> liste_instructions
%type <std::vector<InstruPtr>> instruction
%type <std::vector<InstruPtr>> stylegen
%type <std::vector<InstruPtr>> element
%type <std::vector<InstruPtr>> titre
%type <std::vector<InstruPtr>> paragraphe
%type <std::vector<InstruPtr>> image
%type <std::vector<InstruPtr>> comms
%type <std::vector<InstruPtr>> affectation
%type <std::vector<InstruPtr>> composant
%type <std::vector<InstruPtr>> condition
%type <std::vector<InstruPtr>> boucle


%type <ChainePtr> chaine
%type <ChainePtr> chaine_
%type <std::pair<StylePtr,std::vector<InstruPtr>>> style_multi
%type <std::pair<StylePtr,std::vector<InstruPtr>>> style_ligne
%type <std::vector<std::pair<std::string,InstruPtr>>> liste_effets_style_multi
%type <std::vector<std::pair<std::string,InstruPtr>>> liste_effets_style_ligne
%type <std::pair<std::string,InstruPtr>> effet_style
%type <ComposantPtr> expression
%type <ExprBinairePtr> comparaison
%type <SelectPtr> selecteur
%type <std::shared_ptr<CompaAttr>> attribut
%type <couleurPtr> couleur

%%

programme :
    liste_instructions END{
        driver.ajoutInstru($1);
        driver.produirePage("rendu.html");
        YYACCEPT;    
    }


liste_instructions :
    instruction NL liste_instructions {
        $$ = $1;
        $$.insert($$.end(),$3.begin(),$3.end());
    }
    |NL liste_instructions {$$ = $2;}
    |instruction NL {
        $$ = $1;
    }
    |instruction {
        $$ = $1;
    }
    |NL {$$ = std::vector<InstruPtr>();}


instruction:
      metadonnees {$$ = std::vector<InstruPtr>();}
    | stylegen {$$ = $1;}
    | affectation {$$ = $1;}
    | element {$$ = $1;}
    | comms { $$ = $1;}
    | condition {$$ = $1;}
    | boucle{$$ = $1;}

metadonnees :
      TITREPAGE TEXTE {driver.page()->setTitrePage($2);}
    | DEFPAGE '(' ENCODAGE ')' '{' TEXTE '}' {driver.page()->setEncodage($6);}//SETPAIR ?
    | DEFPAGE '(' ICONE ')' '{' TEXTE '}' {driver.page()->setIcone($6);}
    | DEFPAGE '(' CSS ')' '{' TEXTE '}' {driver.page()->setCSS($6);}
    | DEFPAGE '(' LANGUE ')' '{' TEXTE '}' {driver.page()->setLangue($6);}

affectation :
    IDENT '=' composant {
        ComposantPtr c = std::dynamic_pointer_cast<Composant>($3.back());
        $3.pop_back();
        $3.push_back(std::make_shared<Affectation>(std::make_shared<Variable>($1),c));
        $$ = $3;
    }
    | IDENT '.' ATTRIBUT_STYLE '=' composant{
        ComposantPtr c = std::dynamic_pointer_cast<Composant>($5.back());
        $5.pop_back();
        $5.push_back(std::make_shared<AffectationAttr>(std::make_shared<Variable>($1),c,$3));
        $$ = $5;
    }
    | IDENT '.' STYLE_COMPLET '=' composant{
        ComposantPtr c = std::dynamic_pointer_cast<Composant>($5.back());
        $5.pop_back();
        $5.push_back(std::make_shared<AffectationAttr>(std::make_shared<Variable>($1),c,$3));
        $$ = $5;
    }
    | selecteur '.' ATTRIBUT_STYLE '=' composant{
        ComposantPtr c = std::dynamic_pointer_cast<Composant>($5.back());
        $5.pop_back();
        $5.push_back(std::make_shared<AffectationAttr>($1,c,$3));
        $$ = $5;
    }
    | selecteur '.' STYLE_COMPLET '=' composant{
        ComposantPtr c = std::dynamic_pointer_cast<Composant>($5.back());
        $5.pop_back();
        $5.push_back(std::make_shared<AffectationAttr>($1,c,$3));
        $$ = $5;
    }

composant : 
    element{$$ = $1;}
    |style_ligne{
        $$ = $1.second;
        $$.push_back($1.first);    
    }
    |expression{//fourni aussi les variables
        $$ = std::vector<InstruPtr>();
        $$.push_back($1);
    }
    |couleur{
        $$ = std::vector<InstruPtr>();
        $$.push_back($1);
    }
    |selecteur{
        $$ = std::vector<InstruPtr>();
        $$.push_back($1);
    }

couleur :
    COULEUR_HEXA {$$ = std::make_shared<couleurHexa>($1);}
    | COULEUR_RGB '(' expression ',' expression ',' expression ')'{$$ = std::make_shared<couleurRGB>($3,$5,$7);}

selecteur :
      TITRE '[' expression ']'{
        $$ = std::make_shared<Selecteur>("titre",$3);
    }
    | PARAG '[' expression ']'{
        $$ = std::make_shared<Selecteur>("paragraphe",$3);
    }
    | IMG '[' expression ']'{
        $$ = std::make_shared<Selecteur>("image",$3);
    }

condition :
    SI '(' comparaison ')' ':' liste_instructions FINSI {
        $$ = std::vector<InstruPtr>();
        $$.push_back(std::make_shared<Condition>($3,$6,std::vector<InstruPtr>()));
    }
    |SI '(' comparaison ')' ':' liste_instructions SINON ':' liste_instructions FINSI{
        $$ = std::vector<InstruPtr>();
        $$.push_back(std::make_shared<Condition>($3,$6,$9));
}

boucle : 
    POUR IDENT '[' NUMBER ',' NUMBER ']' '+' NUMBER ':' liste_instructions FINPOUR{
        $$ = std::vector<InstruPtr>();
        $$.push_back(std::make_shared<Boucle>($4,$6,$9,$2,$11));
}

    
stylegen :
    DEFSTYLE '(' CIBLE_STYLEGEN ')' style_multi{
        $$ = std::vector<InstruPtr>();
        for(auto const & d : $5.second){
            $$.push_back(d);
        }
        $$.push_back(std::make_shared<StyleGen>($3,$5.first));
    }

element :
    titre {$$ = $1;}
    |paragraphe {$$ = $1;}
    |image {$$ = $1;}

titre :
    TITRE chaine {
        $$ = std::vector<InstruPtr>();
        $$.push_back(std::make_shared<Titre>($2,$1));
    }
    | TITRE style_ligne chaine{
        $$ = std::vector<InstruPtr>();
        for(auto d : $2.second){
            $$.push_back(d);
        }
        $$.push_back(std::make_shared<Titre>($3,$2.first,$1));
    }
    |TITRE IDENT chaine{
        $$ = std::vector<InstruPtr>();
        InstruPtr t = std::make_shared<Titre>($3,$1);
        $$.push_back(std::make_shared<DeclaAvecVarEl>(t,std::make_shared<Variable>($2)));
        $$.push_back(t);
    }

paragraphe :
    PARAG chaine {
        $$ = std::vector<InstruPtr>();
        $$.push_back(std::make_shared<Paragraphe>($2));
    }
    | PARAG style_ligne chaine{
        $$ = std::vector<InstruPtr>();
        for(auto d : $2.second){
            $$.push_back(d);
        }
        $$.push_back(std::make_shared<Paragraphe>($3,$2.first));
    }
    |PARAG IDENT chaine{
        $$ = std::vector<InstruPtr>();
        InstruPtr p = std::make_shared<Paragraphe>($3);
        $$.push_back(std::make_shared<DeclaAvecVarEl>(p,std::make_shared<Variable>($2)));
        $$.push_back(p);
    }

image :
    IMG chaine {
        $$ = std::vector<InstruPtr>();
        $$.push_back(std::make_shared<Image>($2));
    }
    | IMG style_ligne chaine{
        $$ = std::vector<InstruPtr>();
        for(auto d : $2.second){
            $$.push_back(d);
        }
        $$.push_back(std::make_shared<Image>($3,$2.first));
    }
    |IMG IDENT chaine{
        $$ = std::vector<InstruPtr>();
        InstruPtr i = std::make_shared<Image>($3);
        $$.push_back(std::make_shared<DeclaAvecVarEl>(i,std::make_shared<Variable>($2)));
        $$.push_back(i);
    }

chaine ://chaine commence par un texte
    TEXTE chaine_ {
        $$ = std::make_shared<Chaine>();
        $$->ajoutTexte(std::make_shared<TexteStr>($1));
        $$->concat($2);
    }
    |TEXTE {
        $$ = std::make_shared<Chaine>();
        $$->ajoutTexte(std::make_shared<TexteStr>($1));
    }

chaine_ :
    TEXTE chaine_ {
        $$ = $2;
        $$->ajoutTexte(std::make_shared<TexteStr>($1));

    }
    | expression chaine_{
        $$ = $2;
        $$->ajoutTexte(std::make_shared<TexteVar>($1));
    }
    | TEXTE{
        $$ = std::make_shared<Chaine>();
        $$->ajoutTexte(std::make_shared<TexteStr>($1));
    }
    | expression{
        $$ = std::make_shared<Chaine>();
        $$->ajoutTexte(std::make_shared<TexteVar>($1)); 
    }


style_multi : //pair : first->style, second->decla var si besoin
    '[' NL liste_effets_style_multi ']'{
        auto sty = std::make_shared<Style>();
        std::vector<InstruPtr> decla;
        for(auto p : $3){
            auto var = std::dynamic_pointer_cast<Variable>(p.second);
            if(var) decla.push_back(std::make_shared<DeclaAvecVarSt>(sty, var, p.first));
            else sty->setAttr(p);
        }
        $$ = std::make_pair(sty, decla);
    }

liste_effets_style_multi :
    effet_style NL liste_effets_style_multi{
        $$ = $3;
        $$.insert($$.begin(),$1);
    }
    |effet_style NL{
        $$ = std::vector<std::pair<std::string,InstruPtr>>();
        $$.insert($$.begin(),$1);
    }



style_ligne : //pair : first->style, second->decla var si besoin
    '[' liste_effets_style_ligne ']'{
        auto sty = std::make_shared<Style>();
        std::vector<InstruPtr> decla;
        for(auto p : $2){
            auto var = std::dynamic_pointer_cast<Variable>(p.second);
            if(var) decla.push_back(std::make_shared<DeclaAvecVarSt>(sty, var, p.first));
            else sty->setAttr(p);
        }
        $$ = std::make_pair(sty, decla);
    }

liste_effets_style_ligne :
    effet_style ',' liste_effets_style_ligne{
        $$ = $3;
        $$.insert($$.begin(),$1);
    }
    | effet_style{
        $$ = std::vector<std::pair<std::string,InstruPtr>>();
        $$.insert($$.begin(),$1);
    }

effet_style :
    ATTRIBUT_STYLE ':' couleur{
        $$ = std::make_pair($1,$3);
    }
    |ATTRIBUT_STYLE ':' NUMBER{
        $$ = std::make_pair($1,std::make_shared<Constante>($3));
    }
    |ATTRIBUT_STYLE ':' IDENT{
        $$ = std::make_pair($1,std::make_shared<Variable>($3));
    }
    

expression:
    NUMBER {
        $$ = std::make_shared<Constante>($1);
    }
    | IDENT {
        $$ = std::make_shared<Variable>($1);
    }
    | '(' expression ')' {
        $$ = $2;
    }
    | expression '+' expression {
        $$ = std::make_shared<ExpressionBinaire>($1,$3,OperateurBinaire::plus);
    }
    | expression '-' expression {
        $$ = std::make_shared<ExpressionBinaire>($1,$3,OperateurBinaire::moins);
    }
    | expression '*' expression {
        $$ = std::make_shared<ExpressionBinaire>($1,$3,OperateurBinaire::multiplie);
    }
    | expression '/' expression {
        $$ = std::make_shared<ExpressionBinaire>($1,$3,OperateurBinaire::divise);
    }
    | '-' expression %prec NEG {
        $$ = std::make_shared<ExpressionUnaire>($2,OperateurUnaire::neg);
    }

comparaison:
    composant EGAL composant {
        $$=std::make_shared<ExpressionBinaire>(std::dynamic_pointer_cast<Composant>($1.back()),std::dynamic_pointer_cast<Composant>($3.back()),OperateurBinaire::egal);
    }
    | attribut EGAL composant{
        $$=std::make_shared<ExpressionBinaire>(std::dynamic_pointer_cast<Composant>($1),std::dynamic_pointer_cast<Composant>($3.back()),OperateurBinaire::egal);
    }
    | expression DIFFERENT expression {
        $$=std::make_shared<ExpressionBinaire>($1,$3,OperateurBinaire::different);        
    }
    | expression '<' expression {
        $$=std::make_shared<ExpressionBinaire>($1,$3,OperateurBinaire::pluspetit);
    }
    | expression '>' expression {
        $$=std::make_shared<ExpressionBinaire>($1,$3,OperateurBinaire::plusgrand);
    }
    | comparaison ET comparaison {
        $$=std::make_shared<ExpressionBinaire>($1,$3,OperateurBinaire::et);
    }
    | comparaison OU comparaison {
        $$=std::make_shared<ExpressionBinaire>($1,$3,OperateurBinaire::ou);
    }

attribut :
    IDENT '.' STYLE_COMPLET{$$ = std::make_shared<CompaAttr>(std::make_shared<Variable>($1),$3);}
    |IDENT '.' ATTRIBUT_STYLE{$$ = std::make_shared<CompaAttr>(std::make_shared<Variable>($1),$3);}
    |selecteur '.' STYLE_COMPLET{$$ = std::make_shared<CompaAttr>($1,$3);}
    |selecteur '.' ATTRIBUT_STYLE{$$ = std::make_shared<CompaAttr>($1,$3);}

comms :
    COMMS {
        $$ = std::vector<InstruPtr>();
        $$.push_back(std::make_shared<Commentaire>($1));
    }



%%


void yy::Parser::error( const location_type &l, const std::string & err_msg) {
    std::cerr << "Erreur : " << l << ", " << err_msg << std::endl;
}
