#include "command.h"
#include <iostream>
#include <string>

namespace { // the class is visible only in this file

class KamilSlabolepszyCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Kamil Slabolepszy Command ===" << std::endl;
    std::cout << "Choinka Kamila Slabolepszego:\n" << std::endl;

    const int levels = 4;  // liczba pięter choinki
    const int width = 2 * levels + 3; // szerokość najszerszego rzędu

    // gwiazdka na czubku
    std::cout << std::string(width / 2, ' ') << "*" << std::endl;

    // kolejne piętra - każde zaczyna się od węższej podstawy
    for (int level = 0; level < levels; ++level) {
      for (int row = 0; row < 3; ++row) {
        int stars = 2 * level + 2 * row + 1;
        std::cout << std::string((width - stars) / 2, ' ');
        for (int i = 0; i < stars; ++i) {
          // co jakiś czas bombka zamiast gałązki
          std::cout << ((i + row + level) % 5 == 2 ? 'o' : '^');
        }
        std::cout << std::endl;
      }
    }

    // pień
    for (int i = 0; i < 2; ++i) {
      std::cout << std::string(width / 2 - 1, ' ') << "|||" << std::endl;
    }

    std::cout << "\n=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Rysuje choinkę Kamila Slabolepszego";
  }
};

} // namespace

// Returns the command instance - registered in main.cpp
Command *createKamilSlabolepszyCommand() {
  static KamilSlabolepszyCommand command;
  return &command;
}
