#pragma once
#include "Chaine.hh"
#include "Composant.hh"
#include "Style.hh"
#include <string>


class Element //classe mère pour Bloc et Selecteur
    :public Composant{
public:
    virtual ~Element(){}
    bool operator==(Element const & e){return construireBalise()==e.construireBalise();}
    virtual std::string type(){return "element";}
    virtual void setTexte(ChainePtr c)=0;
    virtual void setStyle(StylePtr sty)=0;
    virtual std::string texte() const=0;
    virtual StylePtr style() const=0;
    virtual std::string typeElement() const=0;//paragraphe,image, titre1, titre2, ...
    virtual std::string construireBalise() const=0;
    virtual std::string construireStyle() const=0;
    std::string type()const override{return "element";}

};
using ElementPtr = std::shared_ptr<Element>;

