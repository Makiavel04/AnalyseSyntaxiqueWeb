#pragma once
#include "Instruction.hh"
#include "Variable.hh"

class DeclaAvecVar
    :public Instruction{
protected:
    InstruPtr _cible;
    VariablePtr _val;
public:
    DeclaAvecVar(InstruPtr c, VariablePtr v)
        :_cible(c),_val(v){}
    virtual void executer()=0;

};

class DeclaAvecVarEl
    :public DeclaAvecVar{
public:
    DeclaAvecVarEl(InstruPtr c, VariablePtr v)
        :DeclaAvecVar(c,v){}
    void executer() override;

};


class DeclaAvecVarSt
    :public DeclaAvecVar{
private:
    std::string _attr;
public:
    DeclaAvecVarSt(InstruPtr c, VariablePtr v,std::string s)
        :DeclaAvecVar(c,v),_attr(s){}
    void executer() override;
};

class ExceptDeclaVar
    :public std::exception{
private:
    std::string _msg;
public:
    ExceptDeclaVar(std::string const & s)
        :_msg("Erreur de déclaration avec une variable : "+s){}
    const char* what() const noexcept override{return _msg.c_str();}
};
