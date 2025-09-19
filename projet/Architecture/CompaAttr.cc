#include "CompaAttr.hh"
#include "Element.hh"
#include "Variable.hh"

ComposantPtr CompaAttr::attribut(){
    ElementPtr element;
    auto var = std::dynamic_pointer_cast<Variable>(_el);
    if(var) element = std::dynamic_pointer_cast<Element>(var->recuperer());
    else element = std::dynamic_pointer_cast<Element>(_el);
    if(_attr == "largeur") return element->style()->largeur()->clone();
    else if(_attr == "hauteur") return element->style()->hauteur()->clone();
    else if(_attr == "couleurTexte") return element->style()->couleurTexte()->clone();
    else if(_attr == "couleurFond") return element->style()->couleurFond()->clone();
    else if(_attr == "opacité") return element->style()->opacite()->clone();
    else return nullptr;
}
