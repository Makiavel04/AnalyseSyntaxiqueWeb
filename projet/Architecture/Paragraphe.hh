#include "Bloc.hh"

class Paragraphe
    :public Bloc{
private:
public:
    Paragraphe(ChainePtr c, StylePtr sty);
    Paragraphe(ChainePtr c);
    Paragraphe(Paragraphe const & p)
        :Bloc(p){}
    ComposantPtr clone() override{return std::make_shared<Paragraphe>(*this);}
    virtual std::string construireBalise()const override;
    virtual std::string typeElement() const override;
};
using ParagPtr = std::shared_ptr<Paragraphe>;
