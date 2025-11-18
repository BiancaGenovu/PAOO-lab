#pragma once
#include <iostream>
#include <algorithm>

class Telemetrie {
    protected:
        int idPachet;
        int marimeBuffer;
        double* dateSenzori;
        
    public:
        Telemetrie(int id, int marime);
        virtual ~Telemetrie();

        Telemetrie(const Telemetrie& other);

        Telemetrie& operator=(const Telemetrie& rhs);

        void afiseazaDate() const;
};