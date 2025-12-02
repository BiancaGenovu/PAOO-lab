#include "Radio.hpp"
#include <chrono>
#include <string>

std::mutex radioMutex;

RadioLock::RadioLock(std::mutex& m) : mutexRef(m) {
    mutexRef.lock();
}

RadioLock::~RadioLock() {
    mutexRef.unlock();
}

void vorbesteLaRadioUnsafe(std::string mesaj, int id) {
    std::string textComplet = "[Pilot " + std::to_string(id) + "] (UNSAFE): " + mesaj + "\n";

    for(char c : textComplet) {
        std::cout << c;
        std::this_thread::sleep_for(std::chrono::milliseconds(1));
    }
}

void vorbesteLaRadioSafe(std::string mesaj, int id) {
    RadioLock lock(radioMutex);

    std::string textComplet = "[Pilot " + std::to_string(id) + "] (SAFE): " + mesaj + "\n";

    for(char c : textComplet) {
        std::cout << c;
        std::this_thread::sleep_for(std::chrono::milliseconds(1));
    }
}