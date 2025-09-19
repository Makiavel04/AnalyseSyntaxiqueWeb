#pragma once
#include "Expression.hh"
#include <string>

enum class OperateurBinaire {
    plus,
    moins,
    divise,
    multiplie,
    egal,
    different,
    plusgrand,
    pluspetit,
    ou,
    et,
    ouex
};

class ExpressionBinaire : public Expression {
public:
    ExpressionBinaire(const ExpressionBinaire & e)
        :_gauche(e._gauche->clone()),_droite(e._droite->clone()),_op(e._op){}
    ExpressionBinaire(ComposantPtr gauche, ComposantPtr droite, OperateurBinaire op);
    ~ExpressionBinaire() = default;
    ComposantPtr clone() override{return std::make_shared<ExpressionBinaire>(*this);}
    double calculer()const override;

private:
    ComposantPtr _gauche;
    ComposantPtr _droite;
    OperateurBinaire _op;
};
using ExprBinairePtr = std::shared_ptr<ExpressionBinaire>;

class ExceptExprBin
    :public std::exception{
private:
    std::string _msg;
public:
    ExceptExprBin(std::string const & s)
        :_msg("Erreur d'expression binaire : "+s){}
    const char* what() const noexcept override{return _msg.c_str();}
};
