#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class MikolajBanasCommand : public Command {
public:
  void execute() override {

    std::cout << "    |     |" << std::endl;
    std::cout << "    |  _  |" << std::endl;
    std::cout << "    | |_| |" << std::endl;
    std::cout << "    |_____|" << std::endl;

    std::cout << "\n=============================" << std::endl;
  }

  std::string getDescription() const override {
    return "Mikolaj Banas";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createMikolajBanasCommand() {
  static MikolajBanasCommand command;
  return &command;
}
