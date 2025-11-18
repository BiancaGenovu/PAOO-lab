#pragma once
#include "Telemetrie.hpp"
#include <string>

class StrategieCursa : public Telemetrie {
    private: 
        std::string mesajRadio;

    public:
        StrategieCursa(int id, int marime, std::string mesaj);

        StrategieCursa(const StrategieCursa& other);

        StrategieCursa& operator=(const StrategieCursa& rhs);

        void afiseazaStrategie() const;
};