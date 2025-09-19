#pragma once
#include "Composant.hh"
#include <string>
#include <map>

class Contexte {
public:
    std::map<std::string, ComposantPtr> _variables;
public:
    Contexte() = default;
    Contexte(const Contexte & autre) = default;

    void set(std::string const & nom, ComposantPtr i);
    ComposantPtr get(std::string const & nom);

};
using ContextePtr = std::shared_ptr<Contexte>;

class ExceptContexte
    :public std::exception{
private:
    std::string _msg;
public:
    ExceptContexte(std::string const & s)
        :_msg("Erreur de contexte : "+s){}
    const char* what() const noexcept override{return _msg.c_str();}
};
