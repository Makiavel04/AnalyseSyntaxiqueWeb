#include "Titre.hh"
#include "Style.hh"

Titre::Titre(ChainePtr c, StylePtr sty, int niv)
    :Bloc(c,sty),_niveau(niv){}
Titre::Titre(ChainePtr c, int niv)
    :Bloc(c),_niveau(niv){}

std::string Titre::construireBalise()const{
    return "<h"+std::to_string(_niveau)+construireStyle()+">"+texte()+"</h"+std::to_string(_niveau)+">\n";
}
std::string Titre::typeElement() const{
    return "titre"+std::to_string(_niveau);
}
