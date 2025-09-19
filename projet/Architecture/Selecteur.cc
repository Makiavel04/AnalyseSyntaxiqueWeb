#include "Selecteur.hh"
#include "Element.hh"
#include "Variable.hh"
#include <iostream>

PagePtr Selecteur::_page(nullptr);
ElementPtr Selecteur::cible()const{
    try{
        int i;
        auto var = std::dynamic_pointer_cast<Variable>(_ind);
        if(var){
            auto exp = std::dynamic_pointer_cast<Expression>(var->recuperer());
            if(exp) i = exp->calculer();
            else throw ExceptSelecteur("la variable n'est pas une expression.");
        }else{
            auto exp = std::dynamic_pointer_cast<Expression>(_ind);
            if(exp) i = exp->calculer();
            else throw ExceptSelecteur("l'indice n'a pas un type convertible en expression.");
        } 
        if(_type=="titre") return _page->selectTitre(i);
        else if(_type=="paragraphe") return _page->selectParag(i);
        else if(_type=="img") return _page->SelectImg(i);
        else throw ExceptSelecteur("type de selecteur inconnu");
    }catch(ExceptSelecteur const & e){
        std::cerr<<e.what()<<std::endl;
        return nullptr;
    }
    
}

void Selecteur::setTexte(ChainePtr c){cible()->setTexte(c);}
void Selecteur::setStyle(StylePtr sty){cible()->setStyle(sty);}
std::string Selecteur::texte() const{return cible()->texte();}
StylePtr Selecteur::style() const{return cible()->style();}
std::string Selecteur::typeElement() const{return cible()->typeElement();}
std::string Selecteur::construireBalise() const{return cible()->construireBalise();}
std::string Selecteur::construireStyle() const{return cible()->construireStyle();}
