#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class ErykRadkeCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Eryk Radke Command ===" << std::endl;
    std::cout << "Rysunek:" << std::endl;

    std::cout << "__________" << std::endl;
    std::cout << "|         |" << std::endl;
    std::cout << "|         |" << std::endl;
    std::cout << "|         |" << std::endl;
    std::cout << "|         |" << std::endl;
    std::cout << "|         |" << std::endl;
    std::cout << "|         |" << std::endl;
    std::cout << "|  __     |" << std::endl;
    std::cout << "| | |     |" << std::endl;
    std::cout << "| | |     |" << std::endl;
    std::cout << "|_| |_____|" << std::endl;

    std::cout << "\n=============================" << std::endl;
  }

  std::string getDescription() const override {
    return "Rysuje rysunek ER";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createErykRadkeCommand() {
  static ErykRadkeCommand command;
  return &command;
}
