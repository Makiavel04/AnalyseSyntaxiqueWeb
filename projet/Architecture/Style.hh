#pragma once
#include <utility>
#include "Couleur.hh"
#include "Expression.hh"

class Style
    :public Composant{
private:
    ExpressionPtr _largeur;
    ExpressionPtr _hauteur;
    couleurPtr _couleurTexte;
    couleurPtr _couleurFond;
    ExpressionPtr _opacite;
    
    void setLargeur(ExpressionPtr l) ;
    void setHauteur(ExpressionPtr h) ;
    void setCouleurTexte(couleurPtr s) ;
    void setCouleurFond(couleurPtr s) ;
    void setOpacite(ExpressionPtr o) ;
public:
    Style()
        :_largeur(nullptr),_hauteur(nullptr),_couleurTexte(nullptr),_couleurFond(nullptr),_opacite(nullptr){}
    Style(Style const & s);
    ComposantPtr clone() override{return std::make_shared<Style>(*this);}
    bool operator==(Style const & s) const;
    std::string to_string() const ;
    std::string to_attr() const ;
    std::string to_css() const ;
    ExpressionPtr largeur() const ;
    ExpressionPtr hauteur() const ;
    couleurPtr couleurTexte() const ;
    couleurPtr couleurFond() const ;
    ExpressionPtr opacite() const ;
    std::string type()const override{return "style";}

    void setAttr(std::pair<std::string,InstruPtr> const & p);

    void fixer();
};

using StylePtr = std::shared_ptr<Style>;
