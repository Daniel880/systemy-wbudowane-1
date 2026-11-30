#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for MateuszWawrzyniak
class MateuszWawrzyniakCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Mateusz Wawrzyniak Command ===" << std::endl;
    std::cout << "Wykonuje operacje dla Mateusz Wawrzyniak" << std::endl;
    std::cout << "Student ID: 157339" << std::endl;
    std::cout << "==================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Mateusz Wawrzyniak";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createMateuszWawrzyniakCommand() {
  static MateuszWawrzyniakCommand command;
  return &command;
}
