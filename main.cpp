#include "Task1.h"
#include "Task2.h"
#include <iostream>

int main() {
    int choice;
    do {
        std::cout << "\nMain menu:\n1 Task 1 (TRAIN)\n2 Task 2 (file sentences)\n0 Exit\n";
        std::cout << "Choice: ";
        std::cin >> choice; std::cin.ignore();
        try {
            if (choice == 1) runTask1();
            else if (choice == 2) runTask2();
        }
        catch (const std::exception& e) {
            std::cout << "Error: " << e.what() << "\n";
        }
    } while (choice != 0);
    return 0;
}
