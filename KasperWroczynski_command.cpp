#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for KasperWroczynski
class KasperWroczynskiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Kasper Wroczynski Command ===" << std::endl;
    // Tutaj umiesc swoja logike
    std::cout << "Wykonuje operacje dla Kasper Wroczynski" << std::endl;
    std::cout << "Student ID: 11111" << std::endl;
    std::cout << "Dzien" << std::endl;
    std::cout << "dobry" << std::endl;
    std::cout << "PUT" << std::endl;
    std::cout << "Poznan" << std::endl;
    std::cout << "=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Kasper Wroczynski";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createKasperWroczynskiCommand() {
  static KasperWroczynskiCommand command;
  return &command;
}
