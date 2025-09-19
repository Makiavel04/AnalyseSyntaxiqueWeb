#include "DeclaAvecVar.hh"
#include "Element.hh"
#include <iostream>

void DeclaAvecVarEl::executer(){
    try{
        auto el = std::dynamic_pointer_cast<Element>(_cible);
        if(el){
            auto st = std::dynamic_pointer_cast<Style>(_val->recuperer());
            if(st){
                el->setStyle(st);
            }else throw ExceptDeclaVar("element, valeur n'est pas un style");
        }else throw ExceptDeclaVar("element, cible n'est pas un element");
    }catch(ExceptDeclaVar const & e){std::cerr<<e.what()<<std::endl;}
}

void DeclaAvecVarSt::executer(){
    try{
        auto st = std::dynamic_pointer_cast<Style>(_cible);
        if(st){
            st->setAttr(std::make_pair(_attr,_val->recuperer()));
        }else throw ExceptDeclaVar("style, la cible n'est pas un style.");
    }catch(ExceptDeclaVar const & e){std::cerr<<e.what()<<std::endl;}
}
