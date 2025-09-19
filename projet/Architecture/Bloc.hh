#pragma once
#include "Element.hh"

class Bloc
    :public Element{
protected:
    ChainePtr _texte;
    StylePtr _style;

public:
    Bloc(ChainePtr c, StylePtr sty)
        :_texte(c),_style(sty){};
    Bloc(ChainePtr c)
        :_texte(c),_style(nullptr){}
    Bloc(Bloc const & b);
    void setTexte(ChainePtr c) override;
    void setStyle(StylePtr sty) override;
    std::string texte() const override;
    StylePtr style() const override;
    std::string construireStyle() const override;
    void fixer();
};
using BlocPtr = std::shared_ptr<Bloc>;
