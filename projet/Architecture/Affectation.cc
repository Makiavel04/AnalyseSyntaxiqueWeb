#include "Affectation.hh"
#include "Variable.hh"
#include <iostream>

void Affectation::affecter(ContextePtr contexte){
    try{
        auto var = std::dynamic_pointer_cast<Variable>(_nom);
        if(var){
            auto i = std::dynamic_pointer_cast<Variable>(_val);
            if(i) contexte->set(var->nom(),i->recuperer());//si on affecte variable a une autre on mets un clone pour eviter qu'elle modifie le contenu l'une de l'autre
            else contexte->set(var->nom(),_val);
        }else throw ExceptAffect("On ne peut affecter un composant à quelque chose qui n'est pas une variable.");
    }catch(ExceptAffect const & e){std::cerr<<e.what()<<std::endl;}
}
