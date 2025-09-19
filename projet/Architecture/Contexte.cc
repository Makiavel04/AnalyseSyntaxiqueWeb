#include "Contexte.hh"
#include <iostream>
class Style;
class Element;
class Expression;
class couleur;

void Contexte::set(std::string const & nom, ComposantPtr i){
    //_variables[nom]=i;

    try{
        if(_variables.find(nom) != _variables.end()){
            if(_variables[nom]->type() != i->type()){
                //Si ancien et nouveau n'ont pas le meme type on n'autorise pas la surcharge et on throw une erreur
                throw ExceptContexte("variable deja existante et de type different.");
            }
        }
        _variables[nom]=i;
    }catch(ExceptContexte const & e){
        std::cerr<<e.what()<<std::endl;
    }
}
ComposantPtr Contexte::get(std::string const & nom){
    try{
        if(_variables.find(nom) != _variables.end()){
            return _variables[nom];
        }else throw("\""+nom+"\" n'est pas une variable.");
    }catch (ExceptContexte const & e){
        std::cerr<<e.what()<<std::endl;
    }
    return nullptr;
}
