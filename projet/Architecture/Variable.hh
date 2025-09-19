#pragma once
#include <string>
#include "Contexte.hh"
#include "Texte.hh"

class Variable
    :public Composant{
protected:
    static ContextePtr _contexte;

    std::string _nom;
public:
    static void setContexte(ContextePtr c);

    Variable(const Variable &) = default;
    Variable(const std::string & nom)
        :_nom(nom){}
    virtual ~Variable(){};

    ComposantPtr clone() override{return std::make_shared<Variable>(*this);}
    ComposantPtr recuperer() const{return _contexte->get(_nom)->clone();}//au moment de recuperer la variable, on prend un clone pour ne pas modifier les elements du contexte
    std::string type()const override{return recuperer()->type();}


    std::string nom() const{return _nom;}

};
using VariablePtr = std::shared_ptr<Variable>;
