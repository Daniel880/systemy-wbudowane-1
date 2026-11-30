#include "command.h"
#include <iostream>

namespace {

class MaciejMikolajczakCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Maciej Mikolajczak Command ===" << std::endl;
    std::cout << std::endl;

    std::cout << "       ______" << std::endl;
    std::cout << "  ____/|_||_\\`._" << std::endl;
    std::cout << " (   _    _  _  _)" << std::endl;
    std::cout << " =`-(_)-----(_)-'" << std::endl;

    std::cout << std::endl;
    std::cout << "   Samochod" << std::endl;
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
