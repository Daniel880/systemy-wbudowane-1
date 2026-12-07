#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for MikolajNowicki
class MikolajNowickiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Mikolaj Nowicki Command ===" << std::endl;
    // Tutaj umieść swoją logikę
    std::cout << "Wykonuje operacje dla Mikolaj Nowicki" << std::endl;
    std::cout << "Student ID: 157352" << std::endl;
    std::cout << "=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Mikolaj Nowicki";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createMikolajNowickiCommand() {
  static MikolajNowickiCommand command;
  return &command;
}
