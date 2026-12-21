#include "Task1.h"
#include "TrainManager.h"
#include <iostream>

void runTask1() {
    TrainManager mgr;
    int choice;
    do {
        std::cout << "\nTask 1 menu:\n1 Add\n2 Add at pos\n3 Remove at pos\n4 Edit at pos\n5 Print all\n6 Sort by number\n7 Find by number\n0 Back\n";
        std::cout << "Choice: ";
        std::cin >> choice; std::cin.ignore();
        try {
            if (choice == 1) {
                TRAIN t; std::cin >> t; mgr.add(t);
            }
            else if (choice == 2) {
                int pos; std::cout << "pos: "; std::cin >> pos; std::cin.ignore();
                TRAIN t; std::cin >> t; mgr.addAt(t, pos);
            }
            else if (choice == 3) {
                int pos; std::cout << "pos: "; std::cin >> pos; mgr.removeAt(pos);
            }
            else if (choice == 4) {
                int pos; std::cout << "pos: "; std::cin >> pos; std::cin.ignore();
                mgr.editAt(pos);
            }
            else if (choice == 5) {
                mgr.printAll();
            }
            else if (choice == 6) {
                mgr.sortByNumber(); std::cout << "Sorted\n";
            }
            else if (choice == 7) {
                int num; std::cout << "number: "; std::cin >> num;
                mgr.findByNumber(num);
            }
        }
        catch (const std::exception& e) {
            std::cout << "Error: " << e.what() << "\n";
        }
    } while (choice != 0);
}
