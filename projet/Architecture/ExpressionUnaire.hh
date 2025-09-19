#pragma once
#include "Expression.hh"
#include <string>

enum class OperateurUnaire {
    neg
};

class ExpressionUnaire : public Expression {
private:
    ComposantPtr _exp;
    OperateurUnaire _op;
public:
    ExpressionUnaire(ComposantPtr exp, OperateurUnaire op);
    ~ExpressionUnaire() = default;
    ComposantPtr clone() override{return std::make_shared<ExpressionUnaire>(_exp->clone(),_op);}

    double calculer()const override;

};

class ExceptExprUnaire
    :public std::exception{
private:
    std::string _msg;
public:
    ExceptExprUnaire(std::string const & s)
        :_msg("Erreur d'expression unaire : "+s){}
    const char* what() const noexcept override{return _msg.c_str();}
};
