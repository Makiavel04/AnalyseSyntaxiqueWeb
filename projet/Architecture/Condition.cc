#include "Condition.hh"
#include <iostream>
#include <stdexcept>

std::vector<InstruPtr> Condition::calculer(){
    try{
        if(_if->calculer()) return _then;
        else return _else;
    }catch(ExceptExprBin const & e){
        std::cerr<<e.what()<<std::endl;
        return std::vector<InstruPtr>();
    }
}
