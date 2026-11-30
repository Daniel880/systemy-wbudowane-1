#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

// Command for JakubWelninski
class JakubWelninskiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Jakub Welninski Command ===" << std::endl;
    std::cout << "        ___________________      " << std::endl;
    std::cout << "       |                   |     " << std::endl;
    std::cout << "       | SYSTEMY WBUDOWANE |     " << std::endl;
    std::cout << "       | [ ][ ][ ] [][][]  |     " << std::endl;
    std::cout << "       |___________________|     " << std::endl;
    std::cout << "             _______             " << std::endl;
    std::cout << "            |       |            " << std::endl;
    std::cout << "         ___|_______|___         " << std::endl;
    std::cout << "        /_______________\\       " << std::endl;
    std::cout << "=================================" << std::endl;


    std::cout << "Wykonuję operację dla Jakub Welninski" << std::endl;
    std::cout << "Student ID: 157314" << std::endl;
    std::cout << "=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Opis komendy dla studenta Jakub Welninski";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createJakubWelninskiCommand() {
  static JakubWelninskiCommand command;
  return &command;
}
