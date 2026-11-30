#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class JanKowalskiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Patryk Szaroleta Command ===" << std::endl;
    std::cout << "Rysunek Patryka Szarolety:" << std::endl;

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
    return "Rysuje rysunek Patryka Szarolety";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createJanKowalskiCommand() {
  static JanKowalskiCommand command;
  return &command;
}
