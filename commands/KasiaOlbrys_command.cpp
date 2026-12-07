#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class KasiaOlbrysCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Kasia Olbrys Command ===" << std::endl;
    std::cout << "Rysunek Kasia Olbrys:" << std::endl;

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
    return "Rysuje rysunek Kasia olbrys";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createKasiaOlbrysCommand() {
  static KasiaOlbrysCommand command;
  return &command;
}
