#include "AffectAttr.hh"
#include "Style.hh"
#include "Element.hh"
#include "Variable.hh"
#include <iostream>

void AffectationAttr::affecter(ContextePtr contexte){
    try {
        ElementPtr el;
        auto var = std::dynamic_pointer_cast<Variable>(_nom);
        if(var) el = std::dynamic_pointer_cast<Element>(contexte->get(var->nom()));//recuperer donne un clone, ce qui n'est pas notre objectif ici
        else el = std::dynamic_pointer_cast<Element>(_nom);

        if(el){
            if(el->style() == nullptr) el->setStyle(std::make_shared<Style>());

            //si variable dans affectation, on veut recuperer sa valeur (le fait au traitement car sur que deja dans le contexte (si code donné est correct)
            auto var = std::dynamic_pointer_cast<Variable>(_val);
            if(var) _val = var->recuperer();

            if(_attr == "style"){
                auto st = std::dynamic_pointer_cast<Style>(_val->clone());
                el->setStyle(st);
            }else{
                el->style()->setAttr(std::make_pair(_attr,_val->clone()));
            }
        }else throw ExceptAffect("Pas d'attribut pour les Instructions non Element");
    } catch (ExceptAffect const & e) {
        std::cerr<<e.what()<<std::endl;
    }
}
