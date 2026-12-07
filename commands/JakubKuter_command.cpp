#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for JakubKuter
class JakubKuterCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Jakub Kuter Command ===" << std::endl;
    // Tutaj umieść swoją logikę
    std::cout << "Wykonuję operację dla Jakub Kuter" << std::endl;
    std::cout << "Student ID: 11111" << std::endl;
    std::cout << "=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Jakub Kuter";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createJakubKuterCommand() {
  static JakubKuterCommand command;
  return &command;
}
