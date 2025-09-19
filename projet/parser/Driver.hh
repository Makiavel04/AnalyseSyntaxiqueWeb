#pragma once
#include <deque>
#include <string>

#include "Contexte.hh"
#include "Instruction.hh"
#include "Page.hh"

class Driver {
private:
    ContextePtr _contexte;
    PagePtr _page;
    std::deque<InstruPtr> _instructions;

public:
    Driver();
    ~Driver()=default;

    PagePtr & page(){return _page;}


    void ajoutInstru(InstruPtr i);
    void ajoutInstru(std::vector<InstruPtr> const & v);
    void insertEnTeteInstrus(std::vector<InstruPtr> const & v);
    void triInstru();
    void produirePage(std::string const & nom_fic);
};

class ExceptDriver
    :public std::exception{
private:
    std::string _msg;
public:
    ExceptDriver(std::string const & s)
        :_msg(s){}
    const char* what()const noexcept override{return _msg.c_str();}
};
