#include "Variable.hh"
#include "Expression.hh"

ContextePtr Variable::_contexte(nullptr);
void Variable::setContexte(ContextePtr c){Variable::_contexte = c;}


