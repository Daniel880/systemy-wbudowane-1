#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class NorbertRykowskiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Norbert Rykowski Command ===" << std::endl;
    std::cout << "Rysunek Norberta Rykowskiego:" << std::endl;

    std::cout << "                 __________________" << std::endl;
    std::cout << "          ______/                  \\______" << std::endl;
    std::cout << "         /      _   _          _   _       \\" << std::endl;
    std::cout << " _______/      |_| |_|        |_| |_|       \\______" << std::endl;
    std::cout << "|                                                __|" << std::endl;
    std::cout << "|      _______                         _______   |" << std::endl;
    std::cout << "|_____/       \\_______________________/       \\__|" << std::endl;
    std::cout << "       O                                   O" << std::endl;
    std::cout << "      / \\                                 / \\" << std::endl;
    std::cout << "     |    |                               |    |" << std::endl;
    std::cout << "      \\_/                                 \\_/" << std::endl;

    std::cout <<"\n================================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Rysuje rysunek Norberta Rykowskiego";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createNorbertRykowskiCommand() {
  static NorbertRykowskiCommand command;
  return &command;
}
