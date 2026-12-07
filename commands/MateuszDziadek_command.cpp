#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class MateuszDziadekCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Mateusz Dziadek Command ===" << std::endl;
    std::cout << "Rysunek Mateusza Dziadka:" << std::endl;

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
    return "Rysuje rysunek Mateusza Dziadka";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createMateuszDziadekCommand() {
  static MateuszDziadekCommand command;
  return &command;
}
