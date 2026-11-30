#include "command.h"
#include <iostream>

namespace {

// Command for KamilSzczepaniak
class KamilSzczepaniakCommand : public Command {
public:
  void execute() override {
    std::cout << "=== Kamil Szczepaniak Command ===" << std::endl;
    std::cout << "Bolid F1 Kamila Szczepaniaka:" << std::endl;
    // R"ASCII( ... )ASCII" to "surowy napis": ukosniki \ nie wymagaja specjalnego zapisu
    std::cout << R"ASCII(
_______
|_____|         ____
   ||          /    \  ___
   ||_________/      \ (@)\____________
      ,---,  ___________________  ,---, \
     (  o  )|======= F1 ========|(  o  ) \
      `---'                       `---'  ==========>
)ASCII" << std::endl;
    std::cout << "=================================" << std::endl;
  }

  std::string getDescription() const override {
    return "Rysuje bolid F1 Kamila Szczepaniaka";
  }
};

} // namespace

Command *createKamilSzczepaniakCommand() {
  static KamilSzczepaniakCommand command;
  return &command;
}
