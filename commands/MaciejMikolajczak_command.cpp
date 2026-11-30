#include "command.h"
#include <iostream>

namespace {

class MaciejMikolajczakCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Maciej Mikolajczak Command ===" << std::endl;
    std::cout << "Witaj! To jest moja pierwsza komenda w C++." << std::endl;
    std::cout << "Autor: Maciej Mikolajczak" << std::endl;
    std::cout << "Systemy Wbudowane - Projekt" << std::endl;
    std::cout << "==================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Komenda studenta Maciej Mikolajczak";
  }
};

}

// Returns the command instance - registered in main.cpp
Command *createMaciejMikolajczakCommand() {
  static MaciejMikolajczakCommand command;
  return &command;
}
