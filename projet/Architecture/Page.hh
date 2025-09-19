#pragma once
#include "Commentaire.hh"
#include "StyleGen.hh"
#include "Titre.hh"
#include "Paragraphe.hh"
#include "Image.hh"
#include <vector>
class Selecteur;//selecteur inclus deja la page pour acces au DOM

class Page
    :public Instruction{

public:
    class DOM{
    private:
        std::vector<ElementPtr> _elements;
        std::vector<TitrePtr> _titres;
        std::vector<ParagPtr> _parags;
        std::vector<ImagePtr> _images;

    public:
        DOM()=default;

        void ajoutElement(BlocPtr el);
        void appliquerStyle(StyleGenPtr sty);
        std::string construire();
        TitrePtr selectTitre(int i) const{return _titres.at(i);}
        ParagPtr selectParag(int i) const{return _parags.at(i);}
        ImagePtr SelectImg(int i) const{return _images.at(i);}
    };

private:
    std::string _titrepage;
    std::string _encodage;
    std::string _css;
    std::string _icone;
    std::string _langue;
    std::vector<CommsPtr> _comms;
    std::vector<StyleGenPtr> _styles;
    DOM _dom;//unique ptr ?

public:
    Page()
        :_titrepage(""),_encodage("utf-8"),_css(""),_icone(""),_langue("fr"),_dom(){}

    TitrePtr selectTitre(int i) const{return _dom.selectTitre(i);}
    ParagPtr selectParag(int i) const{return _dom.selectParag(i);}
    ImagePtr SelectImg(int i) const{return _dom.SelectImg(i);}

    void setTitrePage(std::string const & str){_titrepage=str;}
    void setEncodage(std::string const & str){_encodage=str;}
    void setCSS(std::string const & str){_css=str;}
    void setIcone(std::string const & str){_icone=str;}
    void setLangue(std::string const & str){_langue=str;}

    //void setComms(std::vector<CommsPtr> const & vec){_comms=vec;}
    //void setStyles(std::vector<StyleGenPtr> const & vec){_styles=vec;}

    void ajoutComms(CommsPtr const & ptr){_comms.push_back(ptr);}
    void ajoutElement(BlocPtr const & ptr){_dom.ajoutElement(ptr);}
    void ajoutStyle(StyleGenPtr const & ptr){_styles.push_back(ptr);}

    void appliquerStyle();//parcours tous les styles et les appliquent aux elements cibles qui n'en ont pas.
    //void appliquer_expr();// ?

    std::string construire();
};
using PagePtr = std::shared_ptr<Page>;
