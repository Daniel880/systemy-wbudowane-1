#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for PatrykSzaroleta
class PatrykSzaroletaCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Patryk Szaroleta Command ===" << std::endl;
    // Tutaj umieść swoją logikę
    std::cout << "Wykonuje operacje dla Patryk Szaroleta" << std::endl;
    std::cout << "Student ID: 157404" << std::endl;
    std::cout << "30.11.2026" << std::endl;
    std::cout << "=================================" << std::endl;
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
