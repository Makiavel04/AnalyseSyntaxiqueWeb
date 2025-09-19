#pragma once
#include "Element.hh"
#include "Style.hh"

class StyleGen
    :public Instruction{
private:
    std::string _cible;//page, paraghraphe, titre1, titre2, ...
    StylePtr _style;
public:
    StyleGen(std::string const & str, StylePtr sty)
        :_cible(str),_style(sty){}
    std::string cible() const{return _cible;}
    StylePtr style() const{return _style;}
    void giveStyleto(ElementPtr const & el);
};
using StyleGenPtr = std::shared_ptr<StyleGen>;
