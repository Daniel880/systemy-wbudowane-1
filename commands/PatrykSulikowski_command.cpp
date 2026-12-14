#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class PatrykSulikowskiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Sulikowski Command ===" << std::endl;
    std::cout << "Rysunek Patryka:" << std::endl;

    std::cout << "    |HANUKA|" << std::endl;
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
    return "Rysuje rysunek Patryka";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createPatrykSulikowskiCommand() {
  static PatrykSulikowskiCommand command;
  return &command;
}
