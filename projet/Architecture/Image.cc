#include "Image.hh"
#include "Style.hh"

Image::Image(ChainePtr c, StylePtr sty)
    :Bloc(c,sty){}
Image::Image(ChainePtr c)
    :Bloc(c){}

std::string Image::construireBalise()const{
    return "<img"+construireStyle()+" src=\""+texte()+"\" />\n";
}
std::string Image::typeElement() const{
    return "image";
}
