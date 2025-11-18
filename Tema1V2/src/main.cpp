#include <iostream>
#include <utility>
#include "../inc/Masina.hpp" 


void pauza() {
    std::cout << "\n... (Apasa Enter pentru a continua) ...\n";
    std::cin.get();
}

int main() {
    std::cout << "##########################################" << std::endl;
    std::cout << "# POVESTEA UNEI ZILE LA BOXELE MERCEDES #" << std::endl;
    std::cout << "##########################################" << std::endl;
    pauza();

    std::cout << "Toto Wolff: 'Lewis, vino sa-ti vezi noua masina!'" << std::endl;
    
    
    Masina Hamilton(44, "Lewis Hamilton");
    Hamilton.afiseazaStare();
    pauza();

    std::cout << "\n--- In garaj apare George Russell ---" << std::endl;
    std::cout << "Russell: 'Wow, Lewis, ce setup! Vreau si eu unul exact la fel!'" << std::endl;
    
    
    Masina Russell = Hamilton;
    
    std::cout << "Inginer: 'Gata! ...Stai, cui ii dam masina asta? Afisare masina nou clonata'" << std::endl;
    Russell.afiseazaStare();
    std::cout << "Russell: 'Mie! E masina mea acum!'" << std::endl;
    Russell.setPilot("George Russell"); 
    
    std::cout << "\nAcum in garajul Mercedes avem DOUA masini:" << std::endl;
    Hamilton.afiseazaStare();
    Russell.afiseazaStare();
    std::cout << "(Observa ca au ID-uri identice, dar ADRESE de memorie diferite!)" << std::endl;
    pauza();

    std::cout << "\n--- Hamilton anunta ca se muta la Ferrari! ---" << std::endl;
    std::cout << "Ferrari: 'Lewis, bine ai venit! Nu avem timp sa construim o masina noua," << std::endl;
    std::cout << "         asa ca o luam direct pe a ta din garajul Mercedes!'" << std::endl;

    
    Masina Ferrari = std::move(Hamilton);
    Ferrari.setPilot("Lewis Hamilton (Ferrari)");

    std::cout << "\n--- Dupa transferul haotic... ---" << std::endl;
    
    std::cout << "Garajul Ferrari (destinatie):" << std::endl;
    Ferrari.afiseazaStare();
    
    std::cout << "\nGarajul Mercedes (sursa, unde era masina lui Hamilton):" << std::endl;
    Hamilton.afiseazaStare(); 
    
    std::cout << "\nGarajul Mercedes (unde e masina lui Russell):" << std::endl;
    Russell.afiseazaStare(); 
    pauza();

    std::cout << "\n##########################################" << std::endl;
    std::cout << "#           SFARSITUL ZILEI            #" << std::endl;
    std::cout << "#     Toate masinile sunt retrase:     #" << std::endl;
    std::cout << "##########################################" << std::endl;
    
    return 0; 
}
