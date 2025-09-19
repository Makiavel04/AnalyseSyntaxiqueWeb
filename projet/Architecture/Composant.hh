#pragma once
#include "Instruction.hh"
#include <string>

class Composant
    :public Instruction{
public:
    virtual std::shared_ptr<Composant> clone()=0;
    virtual std::string type()const {return "composant";}
};
using ComposantPtr = std::shared_ptr<Composant>;
