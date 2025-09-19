#pragma once
#include "Expression.hh"

class Constante : public Expression {
public:
    Constante() = delete;
    Constante(const Constante&) = default;
    Constante(double valeur): _valeur(valeur) {};
    ComposantPtr clone() override{return std::make_shared<Constante>(*this);}

    double calculer()const override{return _valeur;}

private:
    double _valeur;
};

