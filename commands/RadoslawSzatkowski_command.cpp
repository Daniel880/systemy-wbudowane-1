#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for RadoslawSzatkowski
class RadoslawSzatkowskiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Radoslaw Szatkowski Command ===" << std::endl;
    std::cout << "Wykonuję operację dla Radoslaw Szatkowski" << std::endl;
    std::cout << "Student ID: 157376" << std::endl;
    std::cout << "===================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Radoslaw Szatkowski";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createRadoslawSzatkowskiCommand() {
  static RadoslawSzatkowskiCommand command;
  return &command;
}
