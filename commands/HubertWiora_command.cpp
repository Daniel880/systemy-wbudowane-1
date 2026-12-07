#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class HubertWioraCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Hubert Wiora Command ===" << std::endl;
    std::cout << "Rysunek Huberta Wiora:" << std::endl;

    std::cout << "       *" << std::endl;
    std::cout << "      ***" << std::endl;
    std::cout << "     *****" << std::endl;
    std::cout << "    *******" << std::endl;
    std::cout << "   *********" << std::endl;
    std::cout << "  ***********" << std::endl;
    std::cout << " *************" << std::endl;

    std::cout << "\n=============================" << std::endl;
  }

  std::string getDescription() const override {
    return "Rysuje rysunek Huberta Wiora";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createHubertWioraCommand() {
  static HubertWioraCommand command;
  return &command;
}
