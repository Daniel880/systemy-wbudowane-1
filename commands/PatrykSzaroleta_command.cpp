#include <signal.h>
#include <chrono>
#include <unistd.h>
#include "command.h"
#include <iostream>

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

volatile sig_atomic_t running = 1;

void signalHandler(int) {
    running = 0;
}

// Command for PatrykSzaroleta
class PatrykSzaroletaCommand : public Command {
public:
  void execute() override {

    running = 1;

    struct sigaction action{};

    action.sa_handler = signalHandler;
    sigemptyset(&action.sa_mask);
    action.sa_flags = 0;

    sigaction(SIGINT, &action, nullptr);
    std::cout << "PID: " << getpid() << std::endl;

    while (running) {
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
std::cout << "Program zakonczony poprawnie."<< std::endl;
}

  std::string getDescription() const override {
    return "Opis komendy dla studenta Patryk Szarolety";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createPatrykSzaroletaCommand() {
  static PatrykSzaroletaCommand command;
  return &command;
}
