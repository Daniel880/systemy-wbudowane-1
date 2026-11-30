#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class KrzysztofRozyckiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== KR Command ===" << std::endl;
    std::cout << "Rysunek KR :" << std::endl;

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
    return "Rysuje rysunek  KR ";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createKrzysztofRozyckiCommand() {
  static KrzysztofRozyckiCommand command;
  return &command;
}
