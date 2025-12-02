#include <iostream>
#include <vector>
#include "Masina.hpp"
#include "Circuit.hpp"
#include "Radio.hpp"

int main() {
    std::cout << "=== 1. TESTARE ITEM 13: SMART POINTERS ===\n\n";

    // -- A. UNIC POINTER ---
    std::cout << "--- A. UNIC POINTER (Motor) ---\n";
    std::unique_ptr<Motor> motorFerrari = std::make_unique<Motor>(1000);
    MasinaF1 masinaLeclerc(std::move(motorFerrari));
    masinaLeclerc.accelereaza();

    if(motorFerrari == nullptr) {
        std::cout << " (Main-ul nu mai detine motorul. E corect!)\n";
    }

    std::cout << "\n---B. SHARED POINTER (Circuit) ---\n";
    std::shared_ptr<DateCircuit> hartaMonaco = std::make_shared<DateCircuit>("Monaco GP");

    {
        Inginer inginerStrategie(hartaMonaco);
        Pilot maxVerstappen(hartaMonaco);

        inginerStrategie.lucreaza();
        maxVerstappen.conduce();

        std::cout << " (Inca folosim harta. Contor referinte: " << hartaMonaco.use_count() << ")\n";
    }

    std::cout << " (Cursa s-a terminat, lumea merge acasa. Contor: " << hartaMonaco.use_count() << ")\n";

    std::cout << "\n\n=== 2. TESTARE ITEM 14: LOCKS & THREADING ===\n\n";

    std::cout << "--- A. FARA SINCRONIZARE (Haos) ---\n";
    std::vector<std::thread> threaduriRele;
    for(int i=0; i<5; ++i) {
        threaduriRele.push_back(std::thread(vorbesteLaRadioUnsafe, "Mesaj Fara Lock!", i));
    }
    for(auto& t : threaduriRele) t.join();

    std::cout <<"\n--- B. CU SINCRONIZARE (RAII Lock Class) ---\n";
    std::vector<std::thread> threaduriBune;
    for(int i=0; i<5; ++i) {
        threaduriBune.push_back(std::thread(vorbesteLaRadioSafe, "Mesaj Clar.", i));
        for(auto& t : threaduriBune) {
            if(t.joinable()) t.join();
        }
    }

    std::cout << "\n=== SFARSIT PROGRAM ===\n";
}