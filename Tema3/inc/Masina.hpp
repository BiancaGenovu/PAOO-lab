#pragma once
#include <iostream>
#include <memory>  

class Motor {
    public:
        int caiPutere;
        Motor(int cp);
        ~Motor();
        void porneste();
};

class MasinaF1 {
    private:
        std::unique_ptr<Motor> motorulMeu;
    public:
        MasinaF1(std::unique_ptr<Motor> m);
        void accelereaza();
};