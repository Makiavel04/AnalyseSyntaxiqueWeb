#include "Paragraphe.hh"
#include "Style.hh"

Paragraphe::Paragraphe(ChainePtr c, StylePtr sty)
    :Bloc(c,sty){}
Paragraphe::Paragraphe(ChainePtr c)
    :Bloc(c){}

std::string Paragraphe::construireBalise()const{
    return "<p"+construireStyle()+">"+texte()+"</p>\n";
}
std::string Paragraphe::typeElement() const{
    return "paragraphe";
}
