#include "Texte.hh"
#include <iostream>
#include "Expression.hh"
#include "Variable.hh"


std::string TexteVar::to_string() const{
    try{
        int i;
        ExpressionPtr exp;
        auto var = std::dynamic_pointer_cast<Variable>(_contenu);
        if(var) exp = std::dynamic_pointer_cast<Expression>(var->recuperer());
        else exp = std::dynamic_pointer_cast<Expression>(_contenu);

        if(exp) i = exp->calculer();
        else throw ExceptTexte("Non convertible en texte");

        return std::to_string(i);

    }catch(ExceptTexte const & e){
        std::cerr<<e.what()<<std::endl;
        return "";
    }

}
