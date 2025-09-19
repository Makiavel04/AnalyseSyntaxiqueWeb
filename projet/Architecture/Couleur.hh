#pragma once
#include <string>
#include "Expression.hh"

class couleur
    :public Composant{
private:
    //std::string _val;
public:
    bool operator==(couleur const & c) const;

    virtual std::string val() const=0;
    std::string type()const override{return "couleur";}
    virtual void fixer()=0;
};
using couleurPtr = std::shared_ptr<couleur>;

class couleurHexa
    :public couleur{
private:
    std::string _val;
public:
    couleurHexa(std::string const & s)
        :_val(s){}
    couleurHexa(couleurHexa const & c)=default;
    ComposantPtr clone() override{return std::make_shared<couleurHexa>(*this);}
    std::string val() const override{return _val;}
    void fixer() override{}

};

class couleurRGB
:public couleur{
private:
    ComposantPtr _r;
    ComposantPtr _g;
    ComposantPtr _b;

public:
    couleurRGB(ComposantPtr r, ComposantPtr g, ComposantPtr b)
        :_r(r),_g(g),_b(b){}
    couleurRGB(couleurRGB const & c)
        :_r(c._r->clone()),_g(c._g->clone()),_b(c._b->clone()){}
    ComposantPtr clone() override{return std::make_shared<couleurRGB>(*this);}
    std::string val() const override;
    void fixer() override;

};

class ExceptCouleur
    :public std::exception{
private:
    std::string _msg;
public:
    ExceptCouleur(std::string const & s)
        :_msg("Erreur de couleur : "+s){}
    const char* what() const noexcept override{return _msg.c_str();}
};
