#include "../inc/Masina.hpp" 
#include <iostream>
#include <utility> 


Masina::Masina(int id, const std::string& numePilot) 
    : ID(new int(id)), pilot(numePilot) 
{
    std::cout << "Constructor: Garajul a pregatit masina #" << *ID 
              << " pentru pilotul " << pilot << std::endl;
}


Masina::~Masina() {
    if(ID){
        std::cout <<"Distructor: Masina #" << *ID
              << " a pilotului " << pilot
              << " se retrage..." << std::endl;
        delete ID;
        
    }
    else {
        std::cout <<"Masina a fost deja retrasa, nu mai avem ce sa retragem"<<std::endl;
    }
}

Masina::Masina(const Masina& other)
    : ID(new int(*other.ID)), 
      pilot(other.pilot)       
{
    std::cout <<"Copy Constructor: Masina #" << *ID << " a fost CLONATA. "
              << "Apartine tot lui " << pilot << "." << std::endl;
}


Masina::Masina(Masina&& other) noexcept
    : ID(other.ID), 
      pilot(std::move(other.pilot)) 
{
    other.ID = nullptr; 
    std::cout <<"Move Constructor: Masina #" << *ID << " a fost TRANSFERATA." 
              << " Apartine acum lui " << pilot << std::endl;
}


void Masina::afiseazaStare() const {
    if(ID) {
        std::cout << " -> Masina din garaj: Pilot: " << pilot 
                  << ", Setup ID: " << *ID 
                  << " (la adresa " << ID << ")" << std::endl;
    } else {
        std::cout << " -> Garajul este gol. (Masina e 'retrasa/nullptr')" << std::endl;
    }
}

void Masina::setPilot(const std::string& numePilot) {
    this->pilot = numePilot;
}