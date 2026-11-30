#include "command.h"
#include <iostream>

namespace {

class MaciejMikolajczakCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Maciej Mikolajczak Command ===" << std::endl;
    std::cout << std::endl;

    std::cout << "       ______" << std::endl;
    std::cout << "  ____/|_||_\\`.__" << std::endl;
    std::cout << " (   _    _    _)" << std::endl;
    std::cout << " =`-(_)--(_)--(_)-'" << std::endl;

    std::cout << std::endl;
    std::cout << "   Samochod Macieja!" << std::endl;
    std::cout << "   Autor: Maciej Mikolajczak" << std::endl;
    std::cout << std::endl;
    std::cout << "==================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Rysuje samochod Macieja Mikolajczaka";
  }
};

}

Command *createMaciejMikolajczakCommand() {
  static MaciejMikolajczakCommand command;
  return &command;
}
