#include "command.h"
#include <iostream>

namespace {
using namespace std; // the class is visible only in this file

class JakubStefanskiCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Jakub Stefanski Command ===" << std::endl;
    std::cout << "Rysunek Jakuba Stefanskiego:" << std::endl;
    	  cout <<"      .--------." <<endl;
	  cout <<"    .'          '." <<endl;
	  cout <<"   /   O      O   \\" <<endl;
	  	  cout <<"  :                :" <<endl << endl;
	  cout <<"  |                | " <<endl;
	  cout <<"  : ',          ,' :" <<endl;
	  cout <<"   \\  '-......-'  /" <<endl;
	  cout <<"    '.          .'" <<endl;
	  cout <<"      '-......-'" <<endl;


    std::cout << "\n=============================" << std::endl;
  }

  std::string getDescription() const override {
    return "Emotka od Jakuba Stefanskiego";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createJakubStefanskiCommand() {
  static JakubStefanskiCommand command;
  return &command;
}
