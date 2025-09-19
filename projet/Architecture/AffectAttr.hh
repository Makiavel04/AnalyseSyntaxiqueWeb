#pragma once
#include "Affectation.hh"

class AffectationAttr
    :public Affectation{
private:
    std::string _attr;
public:
    AffectationAttr(ComposantPtr n, ComposantPtr v, std::string const & a)
        :Affectation(n,v),_attr(a){};
    void affecter(ContextePtr contexte) override;
};


