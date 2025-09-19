#pragma once
#include "StructureControle.hh"
#include "ExpressionBinaire.hh"
#include <vector>

class Condition
    :public StructControle{
private:
    ExprBinairePtr _if;
    std::vector<InstruPtr> _then;
    std::vector<InstruPtr> _else;
public:
    Condition(ExprBinairePtr i,std::vector<InstruPtr> t, std::vector<InstruPtr> e)
        :_if(i),_then(t),_else(e){}
    std::vector<InstruPtr> calculer() override;
};
