#include <iostream>
#include <utility>
#include <../inc/Masina.hpp>

Masina creeazaMasinaTest(int id){
    std::cout<<" Suntem in fabrica de masini de test"<<std::endl;
    Masina masinaTest(id);
    std::cout <<"Iesim din fabrica"<<std::endl;
    return masinaTest;
}

int main(){
    std::cout<<"Testam clonarea"<<std::endl;
    Masina Hamilton(44);
    Hamilton.afiseazaMasina();

    Masina Russell = Hamilton;
    Russell.afiseazaMasina();

    std::cout<<"Testam transferul(Move)"<<std::endl;
    //Masina Verstappen(1);
    //Masina Verstappen = creeazaMasinaTest(1);
    //Verstappen.afiseazaMasina();

    std::cout << "Transfer fortat de la echipa B"<<std::endl;
    Masina McLaren(10);
    std::cout <<"Masina McLaren inainte de transfer" <<std::endl;
    McLaren.afiseazaMasina();

    Masina RedBull = std::move(McLaren);
    
    std::cout<<"Masina RedBull (destinatie) dupa transfer:"<<std::endl;
    RedBull.afiseazaMasina();
    std::cout << "Masina McLaren (sursa) dupa transfer "<<std::endl;
    McLaren.afiseazaMasina();

    return 0;
}