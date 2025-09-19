#include "Style.hh"
#include "Constante.hh"
#include <iostream>

Style::Style(Style const & s)
    :_largeur(nullptr),_hauteur(nullptr),_couleurTexte(nullptr),_couleurFond(nullptr),_opacite(nullptr){
    if(s._largeur) _largeur = std::dynamic_pointer_cast<Expression>(s._largeur->clone());
    if(s._hauteur) _hauteur = std::dynamic_pointer_cast<Expression>(s._hauteur->clone());
    if(s._couleurFond) _couleurFond = std::dynamic_pointer_cast<couleur>(s._couleurFond->clone());
    if(s._couleurTexte) _couleurTexte = std::dynamic_pointer_cast<couleur>(s._couleurTexte->clone());
    if(s._opacite) _opacite = std::dynamic_pointer_cast<Expression>(s._opacite->clone());
}



bool Style::operator==(Style const & s) const{
    return to_string()==s.to_string();
}


std::string Style::to_string() const{
    std::string cmdCSS("");
    if(_largeur) cmdCSS += "width:"+std::to_string(_largeur->calculer())+"px; ";
    if(_hauteur) cmdCSS += "height:"+std::to_string(_hauteur->calculer())+"px; ";
    if(_couleurTexte) cmdCSS += "color:"+_couleurTexte->val()+"; ";
    if(_couleurFond) cmdCSS += "background-color:"+_couleurFond->val()+"; ";
    if(_opacite) cmdCSS += "opacity:"+std::to_string(_opacite->calculer())+"%; ";
    return cmdCSS;
}
std::string Style::to_attr() const{
    return " style=\"" + to_string() + "\"";
}
std::string Style::to_css() const{
    return "{" + to_string() + "}\n";
}
ExpressionPtr Style::largeur() const {return _largeur;}
ExpressionPtr Style::hauteur() const {return _hauteur;}
couleurPtr Style::couleurTexte() const {return _couleurTexte;}
couleurPtr Style::couleurFond() const {return _couleurFond;}
ExpressionPtr Style::opacite() const {return _opacite;}
void Style::setLargeur(ExpressionPtr l){_largeur = std::make_shared<Constante>(l->calculer());}
void Style::setHauteur(ExpressionPtr h){_hauteur = std::make_shared<Constante>(h->calculer());}
void Style::setCouleurTexte(couleurPtr s){s->fixer();_couleurTexte = s; }
void Style::setCouleurFond(couleurPtr s){s->fixer();_couleurFond = s;}
void Style::setOpacite(ExpressionPtr o){_opacite = std::make_shared<Constante>(o->calculer());}

void Style::setAttr(std::pair<std::string,InstruPtr> const & p){
    if(p.first == "largeur") setLargeur(std::dynamic_pointer_cast<Expression>(p.second));
    else if(p.first == "hauteur") setHauteur(std::dynamic_pointer_cast<Expression>(p.second));
    else if(p.first == "couleurTexte") setCouleurTexte(std::dynamic_pointer_cast<couleur>(p.second));
    else if(p.first == "couleurFond")setCouleurFond(std::dynamic_pointer_cast<couleur>(p.second));
    else if(p.first == "opacité") setOpacite(std::dynamic_pointer_cast<Expression>(p.second));
}

void Style::fixer(){
    std::cout<<to_string()<<std::endl;
    if(_largeur) _largeur = std::make_shared<Constante>(_largeur->calculer());
    if(_hauteur) _hauteur = std::make_shared<Constante>(_hauteur->calculer());
    //if(_couleurTexte)_couleurTexte->fixer();
    //if(_couleurFond)_couleurFond->fixer();
    if(_opacite) _opacite = std::make_shared<Constante>(_opacite->calculer());
}

