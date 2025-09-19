#pragma once
#include "Page.hh"

class Selecteur
    :public Element{
private:
    static PagePtr _page;

    std::string _type;
    ComposantPtr _ind;
public:
    static void setPage(PagePtr p){_page = p;}
    Selecteur(std::string const & t, ComposantPtr i)
        :_type(t),_ind(i){}
    Selecteur(Selecteur const & s)=default;
    ComposantPtr clone() override{return std::make_shared<Selecteur>(*this);}
    ElementPtr cible() const;
    void setTexte(ChainePtr c) override;
    void setStyle(StylePtr sty) override;
    std::string texte() const override;
    StylePtr style() const override;
    std::string typeElement() const override;//paragraphe,image, titre1, titre2, ...
    std::string construireBalise() const override;
    std::string construireStyle() const override;
};
using SelectPtr = std::shared_ptr<Selecteur>;


class ExceptSelecteur
    :public std::exception{
private:
    std::string _msg;
public:
    ExceptSelecteur(std::string const & s)
        :_msg("Erreur de selecteur : "+s){}
    const char* what() const noexcept override{return _msg.c_str();}
};
