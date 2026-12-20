#include "command.h"
#include <iostream>
#include <chrono>
#include <unistd.h>
#include <string>

namespace { // the class is visible only in this file

bool isPrime(int n) {
    if (n < 2)
        return false;

    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0)
            return false;
    }

    return true;
}

class JanKowalskiCommand : public Command {
public:
    void execute() override {
        std::cout << "PID: " << getpid() << std::endl;

        while (true) {
            auto start = std::chrono::steady_clock::now();

            int count = 0;

            for (int n = 2; n <= 5000000; ++n) {
                if (isPrime(n))
                    ++count;
            }

            auto end = std::chrono::steady_clock::now();

            double seconds =
                std::chrono::duration<double>(end - start).count();

            std::cout << "Count: " << count
                      << " | Time: " << seconds
                      << " s" << std::endl;
        }
    }

    std::string getDescription() const override {
        return "Rysuje rysunek Jana Kowalskiego";
    }

}; // zamknięcie klasy

} // zamknięcie namespace

// Returns the command instance - registered in main.cpp
Command *createJanKowalskiCommand() {
    static JanKowalskiCommand command;
    return &command;
}

