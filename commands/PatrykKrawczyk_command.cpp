#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class PatrykKrawczykCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Patryk Krawczyk Command ===" << std::endl;
    std::cout << "Rysunek Patryka Krawczyka:" << std::endl;

    std::cout << "       *" << std::endl;
    std::cout << "      ***" << std::endl;
    std::cout << "     *****" << std::endl;
    std::cout << "    *******" << std::endl;
    std::cout << "   *********" << std::endl;
    std::cout << "  ***********" << std::endl;
    std::cout << " *************" << std::endl;
    std::cout << "    |     |" << std::endl;
    std::cout << "    |  _  |" << std::endl;
    std::cout << "    | |_| |" << std::endl;
    std::cout << "    |_____|" << std::endl;

    std::cout << "\n=============================" << std::endl;
  }

  std::string getDescription() const override {
    return "Rysuje rysunek Patryka Krawczyka";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createPatrykKrawczykCommand() {
  static PatrykKrawczykCommand command;
  return &command;
}
