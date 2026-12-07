#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class SzymonChojnackiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Szymon Chojnacki Command ===" << std::endl;
    std::cout << "Rysunek Szymona Chojnackiego:" << std::endl;

    std::cout << "       *" << std::endl;
    std::cout << "      ***" << std::endl;
    std::cout << "     *O***" << std::endl;
    std::cout << "    ****O**" << std::endl;
    std::cout << "   *********" << std::endl;
    std::cout << "  ****O******" << std::endl;
    std::cout << " **O******O***" << std::endl;
    std::cout << "      | |" << std::endl;
    std::cout << "      | |" << std::endl;
    std::cout << "      | |" << std::endl;
    std::cout << "      |_|" << std::endl;

    std::cout << "\n=============================" << std::endl;
  }

  std::string getDescription() const override {
    return "Rysuje rysunek Szymona Chojnackiego";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createSzymonChojnackiCommand() {
  static SzymonChojnackiCommand command;
  return &command;
}
