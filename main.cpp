

#include <iostream>
#include <ostream>

#include "Lab_parts.h"
using namespace std;
int main() {
    while (true) {
        int NumberOfask;
        println(std::cout, "vvedite nomer zadachi: ");
        cin >> NumberOfask;
        if (NumberOfask == 0) {
            return 0;
        }
        if (NumberOfask == 1) {
            task1();
        }
        else if (NumberOfask == 2) {
            task2();
        }
        else if (NumberOfask == 3) {
            task3();
        }
        else if (NumberOfask == 4) {
            task4();
        }
        else if (NumberOfask == 5) {
            task5();
        }
        else if (NumberOfask == 6) {
            task6();
        }
        else if (NumberOfask == 7) {
            task7();
        }
        else if (NumberOfask == 8) {
            task8();
        }
        else if (NumberOfask == 9) {
            task9();
        }
    }
}
