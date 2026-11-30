#include "command.h"
#include <iostream>
#include <string>


// Na górze pliku, dodaj deklarację:
Command *createKrzysztofRozyckiCommand();

// W funkcji main(), dodaj rejestrację:
registry.registerCommand("KR", createKrzysztofRozyckiCommand());

// Declare command functions (defined in commands/*_command.cpp)
Command *createJanKowalskiCommand();
Command *createAnnaNowakCommand();
// Add more declarations here for new students

static void printAvailableCommands(const CommandRegistry &registry) {
  std::cout << "\nAvailable commands:" << std::endl;
  for (const auto &pair : registry.getAllCommands()) {
    std::cout << "  " << pair.first << " - " << pair.second << std::endl;
  }
}

int main(int argc, char *argv[]) {
  CommandRegistry &registry = CommandRegistry::getInstance();

  // Register all commands here - add new students below
  registry.registerCommand("JanKowalski", createJanKowalskiCommand());
  registry.registerCommand("AnnaNowak", createAnnaNowakCommand());

  if (argc < 2) {
    std::cout << "Usage: sw <StudentName>" << std::endl;
    printAvailableCommands(registry);
    return 1;
  }

  std::string argument = argv[1];

  // Execute the command if it exists
  if (registry.executeCommand(argument)) {
    return 0;
  }

  std::cout << "Unknown command: " << argument << std::endl;
  printAvailableCommands(registry);
  return 1;
}
