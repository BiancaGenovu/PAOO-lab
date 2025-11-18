#pragma once
#include <string> 

class Masina {
private:
    int* ID;
    std::string pilot; 

public:
    Masina(int id, const std::string& numePilot);

    ~Masina();

    Masina(const Masina& other);

    Masina(Masina&& other) noexcept;

    void afiseazaStare() const;

    void setPilot(const std::string& numePilot);
};