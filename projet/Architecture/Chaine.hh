#pragma once
#include <vector>
#include "Texte.hh"

class Chaine{
private:
    std::vector<TextePtr> _chaine;
public:
    Chaine()=default;
    void concat(std::shared_ptr<Chaine> c);
    void ajoutTexte(TextePtr t);
    std::shared_ptr<Chaine> clone();
    std::string to_string() const;
    void fixer();//lorsqu'on lit l'element auquel est attaché le texte on le fixe pour qu'il prenne les valeurs des variables (aucun effet sur un texte sans variable
};
using ChainePtr = std::shared_ptr<Chaine>;


class ExceptChaine
    :public std::exception{
private:
    std::string _msg;
public:
    ExceptChaine(std::string const & s)
        :_msg("Erreur de chaine : "+s){}
    const char* what() const noexcept override{return _msg.c_str();}
};
