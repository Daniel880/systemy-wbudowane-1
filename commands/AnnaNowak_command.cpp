#include "command.h"
#include <iostream>

namespace { // the class is visible only in this file

class AnnaNowakCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Anna Nowak Command ===" << std::endl;
    std::cout << "Executing function for Anna Nowak" << std::endl;
    std::cout << "Student ID: 67890" << std::endl;
    std::cout << "============================" << std::endl;
  }

  std::string getDescription() const override {
    return "Zwraca opis studenta Anna Nowak";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createAnnaNowakCommand() {
  static AnnaNowakCommand command;
  return &command;
}
