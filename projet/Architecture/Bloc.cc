#include "Bloc.hh"

Bloc::Bloc(Bloc const & b)
    :_texte(b._texte->clone()),_style(nullptr){
    if(b._style) _style = std::dynamic_pointer_cast<Style>(b._style->clone());
}


void Bloc::setTexte(ChainePtr c){_texte=c;}
void Bloc::setStyle(StylePtr sty){_style=sty;}
std::string Bloc::texte() const{return _texte->to_string();}
StylePtr Bloc::style() const{return _style;}
std::string Bloc::construireStyle() const{
    if(_style == nullptr) return "";
    else return _style->to_attr();
}

void Bloc::fixer(){
    _texte->fixer();
    if(_style) _style->fixer();
}
