#include "Chaine.hh"
#include "Variable.hh"

std::shared_ptr<Chaine> Chaine::clone(){
    auto c = std::make_shared<Chaine>();
    for(auto const & t : _chaine){
        auto var = std::dynamic_pointer_cast<TexteVar>(t);//si var on remplace par sa valeur
        if(var) c->ajoutTexte(std::make_shared<TexteVar>(*var));
        else c->ajoutTexte(std::make_shared<TexteStr>(t->to_string()));
    }
    return c;
}
void Chaine::concat(ChainePtr c){
    for(auto const & t : c->_chaine){
        _chaine.push_back(t);
    }
}


void Chaine::ajoutTexte(TextePtr t){_chaine.push_back(t);}

std::string Chaine::to_string() const{
    std::string sortie("");
    for(auto const & t : _chaine){
            sortie += t->to_string() + " ";
    }
    return sortie;
}

void Chaine::fixer(){
    for(auto t(_chaine.begin());t!=_chaine.end();){
        auto var = std::dynamic_pointer_cast<TexteVar>((*t));//si var on remplace par sa valeur
        if(var){
            t = _chaine.erase(t);
            _chaine.insert(t,std::make_shared<TexteStr>(var->to_string()));
        }else ++t;
    }
}
