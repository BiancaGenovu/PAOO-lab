#include "Telemetrie.hpp"

Telemetrie::Telemetrie(int id, int marime)
    :idPachet(id), marimeBuffer(marime) {
        dateSenzori = new double[marimeBuffer];

        for(int i=0; i<marimeBuffer; ++i){
            dateSenzori[i] = (double)id + (i * 0.1);
        }

        std::cout << "[Telemetrie] Pachet #" <<idPachet << " creat (Buffer: "<< dateSenzori << ")\n";
    }

Telemetrie::~Telemetrie() {
    delete[] dateSenzori;
    std::cout << "[Telemetrie] Pachet #" <<idPachet <<" sters.\n";
}

Telemetrie::Telemetrie(const Telemetrie& other)
    :idPachet(other.idPachet), marimeBuffer(other.marimeBuffer) {
        dateSenzori = new double[marimeBuffer];
        std::copy(other.dateSenzori, other.dateSenzori + marimeBuffer, dateSenzori);

        std::cout << "[Telemetrie] Copy Constructor apelat.\n";
    }

Telemetrie& Telemetrie::operator=(const Telemetrie& rhs) {
    if(this == &rhs) {
        std::cout << "!!! [Telemetrie] ALERTA: Auto-atribuire detectata! Datele au fost salvate.\n";
        return *this;
    }

    delete[] dateSenzori;

    idPachet = rhs.idPachet;
    marimeBuffer = rhs.marimeBuffer;

    dateSenzori = new double[marimeBuffer];
    std::copy(rhs.dateSenzori, rhs.dateSenzori + marimeBuffer, dateSenzori);

    std::cout << "[Telemetrie] Operator= executat cu succes.\n";

    return *this;
}

void Telemetrie::afiseazaDate() const {
    if(dateSenzori) {
        std::cout <<" -> Date Senzor[0]: " <<dateSenzori[0] << " | Adresa Memorier: " <<dateSenzori <<"\n";
    } else {
        std::cout << " -> Date Sensori: INVALID (NULLPTR)\n";
    }
}