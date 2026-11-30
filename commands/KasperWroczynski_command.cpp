#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class KasperWroczynskiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Kasper Wroczynski Command ===" << std::endl;
    std::cout << "Executing function for Kasper Wroczynski" << std::endl;
    std::cout << "Student ID: 12345678" << std::endl;
    std::cout << "Milego" << std::endl;
    std::cout << "dnia" << std::endl;
    std::cout << "============================" << std::endl;
  }

  std::string getDescription() const override {
    return "Zwraca opis studenta Kasper Wroczynski";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createKasperWroczynskiCommand() {
  static KasperWroczynskiCommand command;
  return &command;
}
