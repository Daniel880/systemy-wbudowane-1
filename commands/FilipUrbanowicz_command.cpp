#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for Filip Urbanowicz
class FilipUrbanowiczCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Filip Urbanowicz Command ===" << std::endl;
    // Tutaj umieść swoją logikę
    std::cout << "Wykonuję operację dla Filip Urbanowicz" << std::endl;
    std::cout << "Student ID: ******" << std::endl;
    std::cout << "Dzien 30.11.2026" << std::endl;
    std::cout << "=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Filip Urbanowicz";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createFilipUrbanowiczCommand() {
  static FilipUrbanowiczCommand command;
  return &command;
}
