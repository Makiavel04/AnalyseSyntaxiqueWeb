#include "StyleGen.hh"

//Générique
void StyleGen::giveStyleto(ElementPtr const & el){//Evite de renvoyer de ptr pour le faire ailleur
    if(el->typeElement()==_cible and el->style()==nullptr){
        el->setStyle(_style);
    }
}
