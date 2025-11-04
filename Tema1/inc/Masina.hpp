#ifndef MASINA_HPP
#define MASINA_HPP

class Masina {
    private: 
        int* ID;

    public:
        Masina(int id);

        ~Masina();

        Masina(const Masina& other);

        Masina(Masina&& other) noexcept;

        void afiseazaMasina() const;
};

#endif // HELLO_HPP