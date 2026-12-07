#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class PiotrOrlowiczCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Piotr Orlowicz Command ===" << std::endl;
    std::cout << "Rysunek Piotra Orlowicza:" << std::endl;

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
    return "Rysuje rysunek Piotra Orlowicza";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createPiotrOrlowiczCommand() {
  static PiotrOrlowiczCommand command;
  return &command;
}
