#include <iostream>
#include "zadanie1/zadanie1.h"
#include "zadanie2/zadanie2.h"

using namespace std;

// объявления функций
void zapustit_zadanie3();
void zapustit_zadanie4();
void zapustit_zadanie5();

int main() {
    int vibor;

    do {
        cout << "\nMENU\n";
        cout << "1 - Zadanie 1 (static lib)\n";
        cout << "2 - Zadanie 2 (dll)\n";
        cout << "3 - Zadanie 3\n";
        cout << "4 - Zadanie 4\n";
        cout << "5 - Zadanie 5\n";
        cout << "0 - Vyhod\n";

        cin >> vibor;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        switch (vibor) {
            case 1: zapustit_zadanie1(); break;
            case 2: zapustit_zadanie2(); break;
            case 3: zapustit_zadanie3(); break;
            case 4: zapustit_zadanie4(); break;
            case 5: zapustit_zadanie5(); break;
        }

    } while (vibor != 0);

    return 0;
}