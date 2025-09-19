#pragma once 
#include "Composant.hh"
#include <string>

class CompaAttr
    :public Composant{
private:
    ComposantPtr _el;
    std::string _attr;
public:
    CompaAttr(ComposantPtr e, std::string const & a)
        :_el(e->clone()),_attr(a){}
    CompaAttr(CompaAttr const & c)
        :_el(c._el->clone()),_attr(c._attr){}
    ComposantPtr clone(){return std::make_shared<CompaAttr>(*this);}
    ComposantPtr attribut();
};