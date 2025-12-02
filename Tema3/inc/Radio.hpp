#pragma once
#include <iostream>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

class RadioLock {
    private:
        std::mutex& mutexRef;
    public:
        RadioLock(std::mutex& m);
        ~RadioLock();

        RadioLock(const RadioLock&) = delete;
        RadioLock& operator=(const RadioLock&) = delete;
};

void vorbesteLaRadioUnsafe(std::string mesaj, int id);
void vorbesteLaRadioSafe(std::string mesaj, int id);