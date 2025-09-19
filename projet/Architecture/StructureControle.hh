#pragma once
#include "Instruction.hh"
#include <vector>

class StructControle
    :public Instruction{
public:
    virtual std::vector<InstruPtr> calculer()=0;
};
