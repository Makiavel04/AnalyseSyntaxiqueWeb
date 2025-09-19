#pragma once
#include "Contexte.hh"
#include "Composant.hh"

class Affectation
    :public Instruction{
protected:
    ComposantPtr _nom;
    ComposantPtr _val;
public:
    Affectation(ComposantPtr n, ComposantPtr v)
        :_nom(n),_val(v){}
    virtual void affecter(ContextePtr contexte);
};
using AffectPtr = std::shared_ptr<Affectation>;

class ExceptAffect
    :public std::exception{
private:
    std::string _msg;
public:
    ExceptAffect(std::string const & s)
        :_msg("Erreur d'affectation : "+s){}
    const char* what() const noexcept override{return _msg.c_str();}
};
