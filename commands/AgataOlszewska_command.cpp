#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for AgataOlszewska
class AgataOlszewskaCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Agata Olszewska Command ===" << std::endl;
    // Tutaj umieść swoją logikę
    std::cout << "Wykonuję operację dla Agata Olszewska" << std::endl;
    std::cout << "Student ID: 11111" << std::endl;
    std::cout << "=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Agata Olszewska";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createAgataOlszewskaCommand() {
  static AgataOlszewskaCommand command;
  return &command;
}
