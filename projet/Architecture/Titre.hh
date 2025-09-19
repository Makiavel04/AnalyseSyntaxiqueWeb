#include "Bloc.hh"

class Titre
    :public Bloc{
private:
    int _niveau;
public:
    Titre(ChainePtr c, StylePtr sty, int niv);
    Titre(ChainePtr c, int niv);
    Titre(Titre const & t)
        :Bloc(t),_niveau(t._niveau){}
    ComposantPtr clone() override{return std::make_shared<Titre>(*this);}
    virtual std::string construireBalise()const override;
    virtual std::string typeElement() const override;
};
using TitrePtr = std::shared_ptr<Titre>;
