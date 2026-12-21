#include "command.h"
#include <iostream>
#include <chrono>
#include <unistd.h>
#include <signal.h>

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

class HubertWioraCommand : public Command {
public:
//  void execute() override {
//    std::cout << "=== Hubert Wiora Command ===" << std::endl;
//    std::cout << "Rysunek Huberta Wiora:" << std::endl;
//
//    std::cout << "       *" << std::endl;
//    std::cout << "      ***" << std::endl;
//    std::cout << "     *****" << std::endl;
//    std::cout << "    *******" << std::endl;
//    std::cout << "   *********" << std::endl;
//   std::cout << "  ***********" << std::endl;
//    std::cout << " *************" << std::endl;
//
//    std::cout << "\n=============================" << std::endl;
//  }

void execute() override {
    std::cout << "PID: " << getpid() << std::endl;

	running = 1;

	struct sigaction action{};

	action.sa_handler = signalHandler;
	sigemptyset(&action.sa_mask);
	action.sa_flags = 0;

	sigaction(SIGINT, &action, nullptr);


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
	std::cout << "Program zakonczony poprawnie."
          << std::endl;
}
  std::string getDescription() const override {
    return "Rysuje rysunek Huberta Wiora";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createHubertWioraCommand() {
  static HubertWioraCommand command;
  return &command;
}
