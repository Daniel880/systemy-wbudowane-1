#include "command.h"
#include <iostream>

namespace
{ // the class is visible only in this file

  // Command for IgorKrajczynski
  class IgorKrajczynskiCommand : public Command
  {
  public:
    void execute() override
    {
      std::cout << "=== Igor Krajczynski Command ===" << std::endl;
      // Tutaj umieść swoją logikę
      std::cout << "Wykonuję operację dla Igor Krajczynski" << std::endl;
      std::cout << "Student ID: 122121" << std::endl;
      std::cout << "=================================" << std::endl;

      std::cout << "=== Igor Krajczynski Command ===" << std::endl;
      std::cout << R"(
      /\_/\
     ( o.o )
      > ^ <
     /     \
    (       )
     \_____/  ~
    Miau!
)" << std::endl;
      std::cout << "================================" << std::endl;
    }

    std::string getDescription() const override
    {
      return "Opis komendy dla studenta Igor Krajczynski";
    }
  };

} // namespace

// Returns the command instance - registered in main.cpp
Command *createIgorKrajczynskiCommand()
{
  static IgorKrajczynskiCommand command;
  return &command;
}
