#pragma once
#include <iostream>
#include <memory>
#include <string>

class DateCircuit {
    public:
        std::string numeCircuit;
        DateCircuit(std::string nume);
        ~DateCircuit();
        void afiseaza();
};

class Inginer {
    public:
        std::shared_ptr<DateCircuit> harta;
        Inginer(std::shared_ptr<DateCircuit> h);
        void lucreaza();
};

class Pilot {
    public:
        std::shared_ptr<DateCircuit> harta;
        Pilot(std::shared_ptr<DateCircuit> h);
        void conduce();
};