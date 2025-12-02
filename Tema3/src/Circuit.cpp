#include "Circuit.hpp"

DateCircuit::DateCircuit(std::string nume) : numeCircuit(nume) {
    std::cout << " [DateCircuit] Incarcat harta pentru " << numeCircuit << "\n";
}

DateCircuit::~DateCircuit() {
    std::cout << " [DateCircuit] Harta stearsa din memorie (nimeni nu se mai uita la ea)\n";
}

void DateCircuit::afiseaza() {
    std::cout << " -> Analizez curba 1 pe circuitul " << numeCircuit <<  "\n";
}

Inginer::Inginer(std::shared_ptr<DateCircuit> h) : harta(h) {}

void Inginer::lucreaza() {
    std::cout << " [Inginer] ";
    if(harta) {
        harta->afiseaza();
    } else {
        std::cout <<"Nu am harta!\n";
    }
}

Pilot::Pilot(std::shared_ptr<DateCircuit> h) : harta(h) {}

void Pilot::conduce() {
    std::cout << " [Pilot] ";
    if(harta) {
        harta->afiseaza();
    } else {
        std::cout << "Nu am harta!\n";
    }
}