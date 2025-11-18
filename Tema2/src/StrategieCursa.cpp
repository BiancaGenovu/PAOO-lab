#include "StrategieCursa.hpp"

StrategieCursa::StrategieCursa(int id, int marime, std::string mesaj)
    : Telemetrie(id, marime), mesajRadio(mesaj) {}


StrategieCursa::StrategieCursa(const StrategieCursa& other)
    : Telemetrie(other),
    mesajRadio(other.mesajRadio)
{
    std::cout << "[Strategie] Copy Constructor apelat (inclusiv Baza).\n";
}

StrategieCursa& StrategieCursa::operator=(const StrategieCursa& rhs) {
    std::cout << "[Strategie] Operator= apelat.\n";

    if(this == &rhs) 
        return *this;

    Telemetrie::operator=(rhs);

    mesajRadio = rhs.mesajRadio;

    return *this;
}

void StrategieCursa::afiseazaStrategie() const {
    Telemetrie::afiseazaDate();

    std::cout << " -> Mesaj Radio: " << mesajRadio <<"\n";
}