#pragma once
#include <memory>
#include "Composant.hh"

class Expression
    :public Composant{
public:
    virtual ~Expression(){}
    bool operator==(Expression const & e)const{return calculer()==e.calculer();}
    virtual double calculer() const= 0;
    std::string type()const override{return "expression";}

};

using ExpressionPtr = std::shared_ptr<Expression>;

