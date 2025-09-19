#pragma once
#include "StructureControle.hh"
#include <vector>
#include <string>

class Boucle
    :public StructControle{
private:
    int _borneinf;
    int _bornesup;
    int _pas;
    std::string _ind;
    std::vector<InstruPtr> _corps;
public:
    Boucle(int inf, int sup, int pas, std::string ind, std::vector<InstruPtr> corps)
        :_borneinf(inf),_bornesup(sup),_pas(pas),_ind(ind),_corps(corps){}
    std::vector<InstruPtr> calculer() override;
};
