#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for PiotrWisniewski
class PiotrWisniewskiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Piotr Wisniewski Command ===" << std::endl;
    // Tutaj umieść swoją logikę
    std::cout << "Wykonuję operację dla Piotr Wisniewski" << std::endl;
    std::cout << "Student ID: 11111" << std::endl;
    std::cout << "=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Piotr Wisniewski";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createPiotrWisniewskiCommand() {
  static PiotrWisniewskiCommand command;
  return &command;
}
