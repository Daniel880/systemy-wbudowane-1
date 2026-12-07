#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for JakubGrzelka
class JakubGrzelkaCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Jakub Grzelka Command ===" << std::endl;
    // Tutaj umieść swoją logikę
    std::cout << "Wykonuję operację dla Jakuba Grzelki" << std::endl;
    std::cout << "Student ID: 157360" << std::endl;
    std::cout << "=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Jakub Grzelka";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createJakubGrzelkaCommand() {
  static JakubGrzelkaCommand command;
  return &command;
}
