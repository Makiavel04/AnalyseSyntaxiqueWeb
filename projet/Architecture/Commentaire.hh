#pragma once
#include "Instruction.hh"
#include <string>

class Commentaire
:public Instruction{
private:
    std::string _texte;
public:
    Commentaire(std::string s)
        :_texte(s){}
    std::string texte() const{return _texte;}
    void setTexte(std::string s){_texte=s;}
};

using CommsPtr = std::shared_ptr<Commentaire>;
