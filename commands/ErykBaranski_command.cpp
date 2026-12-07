#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for ErykBaranski
class ErykBaranskiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Eryk Baranski Command ===" << std::endl;
    // Tutaj umieść swoją logikę
    std::cout << "Wykonuję operację dla Eryk Baranski" << std::endl;
    std::cout << "Student ID: 157338" << std::endl;
    std::cout << "=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Eryk Baranski";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createErykBaranskiCommand() {
  static ErykBaranskiCommand command;
  return &command;
}
 
