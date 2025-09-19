#include "Bloc.hh"

class Image
    :public Bloc{
public:
    Image(ChainePtr c, StylePtr sty);
    Image(ChainePtr c);
    Image(Image const & i):Bloc(i){}
    ComposantPtr clone() override{return std::make_shared<Image>(*this);}
    virtual std::string construireBalise()const override;
    virtual std::string typeElement() const override;

};
using ImagePtr = std::shared_ptr<Image>;
