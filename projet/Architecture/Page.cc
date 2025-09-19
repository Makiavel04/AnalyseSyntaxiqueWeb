#include "Page.hh"
//DOM
void Page::DOM::ajoutElement(BlocPtr el){
    el->fixer();
    _elements.push_back(el);
    auto t = std::dynamic_pointer_cast<Titre>(el);
    if(t) _titres.push_back(t);
    else{
        auto p = std::dynamic_pointer_cast<Paragraphe>(el);
        if(p) _parags.push_back(p);
        else{
            auto i = std::dynamic_pointer_cast<Image>(el);
            if(i) _images.push_back(i);
        }
    }
}
void Page::DOM::appliquerStyle(StyleGenPtr sty){
    if(sty->cible()=="paragraphe"){
        for(auto const & p : _parags){
            sty->giveStyleto(p);
        }
    }else{
        for(auto const & t : _titres){
            sty->giveStyleto(t);
        }
    }
}

std::string Page::DOM::construire(){
    std::string sortie("");
    for(auto const & el : _elements){
        sortie += el->construireBalise();
    }
    return sortie;
}



//Page

std::string Page::construire(){

    //Creation page
    std::string sortie="<!DOCTYPE html>\n";
    sortie += "<html lang=\""+_langue+"\">\n";
    sortie += "<head>\n";
    sortie += "<title>"+_titrepage+"</title>\n";
    if(_icone!="") sortie += "<link rel=\"icon\" type=\"image/jpg\" href=\""+_icone+"\" />\n";
    if(_css!="") sortie += "<link rel=\"stylesheet\" href=\""+_css+"\">\n";
    sortie += "<meta charset=\""+_encodage+"\">\n";
    sortie += "</head>\n";

    for(auto const & sty : _styles){
        if(sty->cible()=="page"){
            sortie += "<style>\n";
            sortie += sty->style()->to_css();
            sortie += "</style>\n";
        }else{
            _dom.appliquerStyle(sty);
        }
    }

    sortie += "<body>\n";
    if(_comms.begin() != _comms.end()){
        sortie += "<!--\n";
        for(auto const & comm : _comms){
            sortie += comm->texte()+"\n";
        }
        sortie += "-->\n";
    }

    sortie += _dom.construire();

    sortie += "</body>\n";

    sortie += "</html>\n";
    return sortie;
}
