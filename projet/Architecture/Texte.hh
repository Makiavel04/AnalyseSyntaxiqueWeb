#pragma once
#include <memory>
#include <string>
#include "Composant.hh"

class Texte{//Interface pour TexteStr et TexteVar
public:
    virtual std::string to_string() const=0;
};
using TextePtr = std::shared_ptr<Texte>;

class TexteStr
    :public Texte{
private:
    std::string _txt;
public:
    TexteStr(std::string const & s):_txt(s){}
    TexteStr(TexteStr const & t)=default;
    std::string to_string() const override{return _txt;}
};

class TexteVar
    :public Texte{
private:
    ComposantPtr _contenu;
public:
    TexteVar(ComposantPtr c)
        :_contenu(c){}
    TexteVar(TexteVar const & t)
        :_contenu(t._contenu->clone()){}
    std::string to_string() const;

};

class ExceptTexte
    :public std::exception{
private:
    std::string _msg;
public:
    ExceptTexte(std::string const & s)
        :_msg("Erreur de texte : "+s){}
    const char* what() const noexcept override{return _msg.c_str();}
};
