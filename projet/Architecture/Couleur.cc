#include "Couleur.hh"
#include <sstream>
#include <iostream>
#include "Variable.hh"
#include "Constante.hh"
#include <iomanip>


bool couleur::operator==(couleur const & c) const{
    return val() == c.val();
}



//couleurRGB
std::string couleurRGB::val() const{
    try{
        int r;
        auto varR = std::dynamic_pointer_cast<Variable>(_r);
        if(varR){
            ExpressionPtr expR = std::dynamic_pointer_cast<Expression>(varR->recuperer());
            if(expR)  r = expR->calculer();
            else throw ExceptCouleur("La variable n'est pas une expression (_r)");
        }else r = std::dynamic_pointer_cast<Expression>(_r)->calculer();

        int g;
        auto varG = std::dynamic_pointer_cast<Variable>(_g);
        if(varG){
            ExpressionPtr expG = std::dynamic_pointer_cast<Expression>(varG->recuperer());
            if(expG) g = expG->calculer();
            else throw ExceptCouleur("La variable n'est pas une expression (_g)");
        }else g = std::dynamic_pointer_cast<Expression>(_g)->calculer();

        int b;
        auto varB = std::dynamic_pointer_cast<Variable>(_b);
        if(varB){
            ExpressionPtr expB = std::dynamic_pointer_cast<Expression>(varB->recuperer());
            if(expB) b = expB->calculer();
            else throw ExceptCouleur("La variable n'est pas une expression (_b)");
        }else b = std::dynamic_pointer_cast<Expression>(_b)->calculer();
        std::stringstream sstream;
        sstream << std::hex << std::setw(2) << std::setfill('0') << r;
        sstream << std::hex << std::setw(2) << std::setfill('0') << g;
        sstream << std::hex << std::setw(2) << std::setfill('0') << b;
        return "#"+sstream.str();

    }catch(ExceptCouleur const & e){
        std::cerr<<e.what()<<std::endl;
        return "";
    }
}


void couleurRGB::fixer(){
    try{
        std::stringstream sstream;
        auto varR = std::dynamic_pointer_cast<Variable>(_r);
        if(varR){
            auto expR = std::dynamic_pointer_cast<Expression>(varR->recuperer());
            if(expR) _r = std::make_shared<Constante>(expR->calculer());
            else throw ExceptCouleur("La variable n'est pas une expression (_r)");
        }else _r = std::make_shared<Constante>(std::dynamic_pointer_cast<Expression>(_r)->calculer());

        auto varG = std::dynamic_pointer_cast<Variable>(_g);
        if(varG){
            auto expG = std::dynamic_pointer_cast<Expression>(varG->recuperer());
            if(expG) _g = std::make_shared<Constante>(expG->calculer());
            else throw ExceptCouleur("La variable n'est pas une expression (_g)");
        }else _g = std::make_shared<Constante>(std::dynamic_pointer_cast<Expression>(_g)->calculer());

        auto varB = std::dynamic_pointer_cast<Variable>(_b);
        if(varB){
            auto expB = std::dynamic_pointer_cast<Expression>(varB->recuperer());
            if(expB) _b = std::make_shared<Constante>(expB->calculer());
            else throw ExceptCouleur("La variable n'est pas une expression (_b)");
        }else _b = std::make_shared<Constante>(std::dynamic_pointer_cast<Expression>(_b)->calculer());

    }catch(ExceptCouleur const & e){
        std::cerr<<e.what()<<std::endl;
    }
}
