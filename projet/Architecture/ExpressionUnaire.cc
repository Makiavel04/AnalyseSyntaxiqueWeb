#include "ExpressionUnaire.hh"
#include "Variable.hh"
#include <iostream>

ExpressionUnaire::ExpressionUnaire(ComposantPtr exp, OperateurUnaire op):
    _exp(exp), _op(op) {

}

double ExpressionUnaire::calculer()const {
    //ajustement si on a une var
    try{
        double val;
        auto var = std::dynamic_pointer_cast<Variable>(_exp);
        if(var) val = std::dynamic_pointer_cast<Expression>(var->recuperer())->calculer();
        else{
            auto exp = std::dynamic_pointer_cast<Expression>(_exp);
            if(exp) val = exp->calculer();
            else throw ExceptExprUnaire("Operateur unaire non applicable à ce type d'instruction.");
        }
        switch (_op) {
        case OperateurUnaire::neg: return -val;
        default: return 0;
        }
    }catch(ExceptExprUnaire const & e){
        std::cerr<<e.what()<<std::endl;
    }
    return 0;

}
