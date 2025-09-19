#include "Boucle.hh"
#include "Affectation.hh"
#include "Constante.hh"
#include "Variable.hh"
#include <iostream>

std::vector<InstruPtr> Boucle::calculer(){
    std::vector<InstruPtr> res;
    for(int i(_borneinf);i<=_bornesup;i+=_pas){
        res.push_back(std::make_shared<Affectation>(std::make_shared<Variable>(_ind),std::make_shared<Constante>(i)));
        for(auto const & j : _corps){
            auto cmp = std::dynamic_pointer_cast<Composant>(j);
            if(cmp) res.push_back(cmp->clone());
            else res.push_back(j);
        }
    }

    return res;
}
