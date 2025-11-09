#include "mono.hpp"

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int choice = welcome();
    while (choice != 2) {
            choice = homePage();
        if (choice == 1) {
            choice = welcome();
        }
        if (choice == 3) {
            goalPage();
        }
        else if (choice == 4) {
            exLog();
        }
        else if (choice == 5) {
            progress();
        }

    }
    std::cout << "Closing program.";
    return 0;

}

