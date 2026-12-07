#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class MikolajNowickiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Mikolaj Nowicki Command ===" << std::endl;
    std::cout << "Rysunek Mikolaja Nowickiego:" << std::endl;

    std::cout << "       **" << std::endl;
    std::cout << "      ****" << std::endl;
    std::cout << "     ******" << std::endl;
    std::cout << "    ********" << std::endl;
    std::cout << "   **********" << std::endl;
    std::cout << "  ************" << std::endl;
    std::cout << " **************" << std::endl;
    std::cout << "     |     |" << std::endl;
    std::cout << "     |  _  |" << std::endl;
    std::cout << "     | |_| |" << std::endl;
    std::cout << "     |_____|" << std::endl;

    std::cout << "\n=============================" << std::endl;
  }

  std::string getDescription() const override {
    return "Rysuje rysunek Mikolaja Nowickiego";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createMikolajNowickiCommand() {
  static MikolajNowickiCommand command;
  return &command;
}
