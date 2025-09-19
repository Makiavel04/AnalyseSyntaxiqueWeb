#include "ExpressionBinaire.hh"
#include "Element.hh"
#include "Style.hh"
#include "Variable.hh"
#include "CompaAttr.hh"


ExpressionBinaire::ExpressionBinaire(ComposantPtr gauche, ComposantPtr droite, OperateurBinaire op):
    _gauche(gauche), _droite(droite), _op(op) {

}

double ExpressionBinaire::calculer()const {
    //Si variable -> fait les ajustements en allant chercher leur valeur dans le contexte
    ComposantPtr g = _gauche->clone();
    ComposantPtr d = _droite->clone();

    auto varg = std::dynamic_pointer_cast<Variable>(g);
    if(varg) g = varg->recuperer();
    auto vard = std::dynamic_pointer_cast<Variable>(d);
    if(vard) d = vard->recuperer();

    auto attrg = std::dynamic_pointer_cast<CompaAttr>(g);
    if(attrg) g = attrg->attribut();
    auto attrd = std::dynamic_pointer_cast<CompaAttr>(d);
    if(attrd) d = attrd->attribut();



    auto g_ex = std::dynamic_pointer_cast<Expression>(g);
    auto d_ex = std::dynamic_pointer_cast<Expression>(d);

    if(g_ex && d_ex){
        double gauche = g_ex->calculer(), droite = d_ex->calculer();
        switch (_op) {
        case OperateurBinaire::plus: return gauche + droite;
        case OperateurBinaire::moins: return gauche - droite;
        case OperateurBinaire::divise: return gauche / droite;
        case OperateurBinaire::multiplie: return gauche * droite;
        case OperateurBinaire::egal: return gauche == droite;
        case OperateurBinaire::different: return gauche != droite;
        case OperateurBinaire::plusgrand: return gauche > droite;
        case OperateurBinaire::pluspetit: return gauche < droite;
        case OperateurBinaire::ou: return gauche or droite;
        case OperateurBinaire::et: return gauche and droite;
        case OperateurBinaire::ouex:
            if((gauche == 1 and droite == 0) or (gauche == 0 and droite == 1))
                return 1;
            else
                return 0;
        default: return 0;
        }
    }else{
        if(_op != OperateurBinaire::egal) throw ExceptExprBin("Opération invalide entre ces 2 types.");
        else{
            auto g_el = std::dynamic_pointer_cast<Element>(g);
            auto d_el = std::dynamic_pointer_cast<Element>(d);
            if(g_el && d_el) return (*g_el) == (*d_el);
            else{
                auto g_st = std::dynamic_pointer_cast<Style>(g);
                auto d_st = std::dynamic_pointer_cast<Style>(d);
                if(g_st && d_st) return (*g_st) == (*d_st);
                else{
                    auto g_cl = std::dynamic_pointer_cast<couleur>(g);
                    auto d_cl = std::dynamic_pointer_cast<couleur>(d);
                    if(g_cl && d_cl) return (*g_cl) == (*d_cl);
                    else throw ExceptExprBin("Type non compatible pour la comparaison ou le calcul.");
                }
            }
        }
    }
}
