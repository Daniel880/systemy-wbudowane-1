
#include "command.h"
#include <iostream>
#include <chrono>
#include <unistd.h>
#include <signal.h>
#include <string>

namespace {

volatile sig_atomic_t running = 1;

void signalHandler(int) {
    running = 0;
}

// Command for AgataOlszewska
class AgataOlszewskaCommand : public Command {
public:

    void execute() override {
        std::cout << "PID: " << getpid() << std::endl;

        running = 1;

        struct sigaction action{};

        action.sa_handler = signalHandler;
        sigemptyset(&action.sa_mask);
        action.sa_flags = 0;

        sigaction(SIGINT, &action, nullptr);

        unsigned long long cycle = 0;

        while (running) {
            auto start = std::chrono::steady_clock::now();

            unsigned long long count = 0;

            // Jeden pełny cykl obliczeniowy
            for (unsigned long long n = 2; n < 100000; ++n) {
                bool isPrime = true;

                for (unsigned long long i = 2; i * i <= n; ++i) {
                    if (n % i == 0) {
                        isPrime = false;
                        break;
                    }
                }

                if (isPrime) {
                    ++count;
                }
            }

            auto end = std::chrono::steady_clock::now();

            auto duration =
                std::chrono::duration_cast<std::chrono::milliseconds>(
                    end - start
                ).count();

            ++cycle;

            std::cout << "Cykl: " << cycle
                      << " | Liczby pierwsze: " << count
                      << " | Czas: " << duration << " ms"
                      << std::endl;
        }

        std::cout << "Program zakonczony poprawnie."
                  << std::endl;
    }

    std::string getDescription() const override {
        return "Opis komendy dla studenta Agata Olszewska";
    }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createAgataOlszewskaCommand() {
    static AgataOlszewskaCommand command;
    return &command;
}

