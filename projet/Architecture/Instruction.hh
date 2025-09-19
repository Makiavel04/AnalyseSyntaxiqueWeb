#pragma once
#include <memory>

class Instruction {
public:
    virtual ~Instruction(){}

};

using InstruPtr = std::shared_ptr<Instruction>;

