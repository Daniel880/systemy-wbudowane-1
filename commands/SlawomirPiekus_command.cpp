#include "command.h"
#include <iostream>

namespace {

class SlawomirPiekusCommand : public Command {
public:
    void execute() override {
        std::cout << "=== Slawomir Piekus Command ===" << std::endl;
        std::cout << "Rysunek Slawomira Piekusa:" << std::endl;

        std::cout << "   *****" << std::endl;
        std::cout << "  *     *" << std::endl;
        std::cout << " *  O O  *" << std::endl;
        std::cout << " *   U   *" << std::endl;
        std::cout << "  *     *" << std::endl;
        std::cout << "   *****" << std::endl;

        std::cout << "\n=============================" << std::endl;
    }

    std::string getDescription() const override {
        return "Rysuje rysunek Slawomira Piekusa";
    }
};

}

Command *createSlawomirPiekusCommand() {
    static SlawomirPiekusCommand command;
    return &command;
}
