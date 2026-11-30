#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for MateuszWawrzyniak
class MateuszWawrzyniakCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Mateusz Wawrzyniak Command ===\n";
    std::cout << "Student ID: 157339\n";
    std::cout << R"(
         /\
        /  \
       |    |
       | MW |
       |    |
      /|    |\
     /_|____|_\
        /  \
       /____\
    )" << "\n";
    std::cout << "==================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Rysuje rakiete Mateusza Wawrzyniaka";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createMateuszWawrzyniakCommand() {
  static MateuszWawrzyniakCommand command;
  return &command;
}
