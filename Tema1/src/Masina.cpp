#include "../inc/Masina.hpp"
#include <iostream>

Masina::Masina(int id) : ID(new int(id)) {
    std::cout << "Constructor: Masina noua creata. Id-ul  " << *ID << " a fost incarcat(pe heap)." <<std::endl;
}

Masina::~Masina() {
    std::cout <<"Distructor: Masina retrasa ";
    if(ID){
        std::cout << "Stergem ID-ul " << *ID << "..." <<std::endl;
        delete ID;
    }
    else {
        std::cout<< "Masina era deja retrasa (null ptr)" <<std::endl;
    }
}

Masina::Masina(const Masina& other)
    :ID(new int(*other.ID))
{
    std::cout <<"Copy Constructor: Masina Clonata. ID-ul " << *ID << " a fost copiat pe o masina noua" << std::endl;
}

Masina::Masina(Masina&& other) noexcept
    :ID(other.ID)
{
    other.ID = nullptr;
    std::cout <<"Move Constructor: ID-ul " << *ID << " a fost Transferat. Masina sursa e acum retrasa" << std::endl;
}

void Masina::afiseazaMasina() const {
    if(ID) {
        std::cout<<"Masina are ID-ul " <<*ID << " (la adresa " << ID << ")" <<std::endl;
    }
    else {
        std::cout <<" Masina este retrasa(nullptr)" <<std::endl;
    }
}