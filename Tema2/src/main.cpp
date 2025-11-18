#include <iostream>
#include "StrategieCursa.hpp"

int main() {
    std::cout << "=== START CURSA - SISTEM TELEMETRIE ===\n\n";

    //Item 11

    std::cout << "--- 1. Testam Item 11 (Protectie Auto-Atribuire) ---\n";
    Telemetrie pachetSenzori(101, 500);

    std::cout<< "Stare inainte:\n";
    pachetSenzori.afiseazaDate();

    std::cout << "\nExecutam: pachet = pachet (Simulare eroare algoritm)...\n";
    pachetSenzori = pachetSenzori;

    std::cout <<"Stare Dupa (Trebuie sa fie intacta):\n";
    pachetSenzori.afiseazaDate();


    std::cout <<"\n--------------------------------------------------------\n";


    //Item 10

    std::cout << "--- 2. Testam Item 10 (Chaining Operations) ---\n";
    Telemetrie p1(1, 10);
    Telemetrie p2(2, 10);
    Telemetrie p3(3, 10);

    std::cout << "Initializarea pachetelor in lant (p1 = p2 = p3) ...\n";
    p1 = p2 = p3;

    std::cout << "Acum toare ar trebui sa aiba datele lui p3 (ID 3) :\n";
    p1.afiseazaDate();
    p2.afiseazaDate();
    p3.afiseazaDate();

    std::cout << "\n-----------------------------------------------------\n";


    //Item 12

    std::cout << "--- 3. Testam Item 12 (Copiere Completa - Mostenire) ---\n";

    StrategieCursa planA(99, 1000, "PLAN A - PUSH NOW");
    std::cout << "Obiect Original (Plan A):\n";
    planA.afiseazaStrategie();

    std::cout <<"\nSe creeaza Backup (prin Copy Constructor)...\n";
    StrategieCursa backupPlan = planA;

    std::cout << "Verificare Backup:\n";
    backupPlan.afiseazaStrategie();

    std::cout << "\n===SISTEM OPRIT ===\n";

    return 0;
}