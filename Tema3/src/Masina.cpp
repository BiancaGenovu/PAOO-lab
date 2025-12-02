#include "Masina.hpp"

Motor::Motor(int cp) : caiPutere(cp) {
    std::cout << " [Motor] Construit (" << caiPutere << " CP)\n";
}

Motor::~Motor() {
    std::cout << " [Motor] Distrus (Aruncat la fier vechi)\n";
}

void Motor::porneste() {
    std::cout << " -> Vroom Vroom! (" << caiPutere << " CP)\n";
}

MasinaF1::MasinaF1(std::unique_ptr<Motor> m) : motorulMeu(std::move(m)) {

}

void MasinaF1::accelereaza() {
    if(motorulMeu) {
        motorulMeu->porneste();
    } else {
        std::cout << " -> Masina nu are motor! Nu pot pleca~\n";
    }
}