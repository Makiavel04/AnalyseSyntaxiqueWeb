#include "Driver.hh"
#include "Affectation.hh"
#include "DeclaAvecVar.hh"
#include "Selecteur.hh"
#include "StructureControle.hh"
#include "Variable.hh"
#include <iostream>
#include <fstream>

Driver::Driver()
    :_contexte(std::make_shared<Contexte>()),_page(std::make_shared<Page>()),_instructions(){
    Variable::setContexte(_contexte);
    Selecteur::setPage(_page);
}



void Driver::ajoutInstru(InstruPtr i){_instructions.push_back(i);}
void Driver::ajoutInstru(std::vector<InstruPtr> const & v){
    for(auto const & i : v){
        ajoutInstru(i);
    }
}

void Driver::insertEnTeteInstrus(std::vector<InstruPtr> const & v){
    _instructions.insert(_instructions.begin(),v.begin(),v.end());
}


void Driver::triInstru(){
    while(_instructions.begin() != _instructions.end()){
        auto i = _instructions.front();
        _instructions.pop_front();
        auto bl = std::dynamic_pointer_cast<Bloc>(i);
        if(bl) _page->ajoutElement(bl);//Element
        else{
            auto cm = std::dynamic_pointer_cast<Commentaire>(i);
            if(cm) _page->ajoutComms(cm);//Comms
            else{
                auto st = std::dynamic_pointer_cast<StyleGen>(i);
                if(st) _page->ajoutStyle(st);//Style
                else{
                    auto af = std::dynamic_pointer_cast<Affectation>(i);
                    if(af) af->affecter(_contexte);//Affectation
                    else{
                        auto sc = std::dynamic_pointer_cast<StructControle>(i);
                        if(sc){
                            std::vector<InstruPtr> v = sc->calculer();//Structures de controle
                            insertEnTeteInstrus(v);
                        }else {
                            auto dv = std::dynamic_pointer_cast<DeclaAvecVar>(i);
                            if(dv) dv->executer();
                            else throw ExceptDriver("Instruction non géré.");
                        }
                    }
                }
            }
        }
    }
}

void Driver::produirePage(std::string const & nom_fic){
    try {
        triInstru();
    } catch (ExceptDriver & e) {
        std::cerr<<e.what()<<std::endl;
    }
    std::string tmp = _page->construire();

    std::cout<<tmp;

    std::ofstream rendu(nom_fic);
    rendu << tmp;
    rendu.close();
}
