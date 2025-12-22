#include <iostream>
#include "zadanie1/zadanie1.h"
#include "zadanie2/zadanie2.h"

using namespace std;

void zapustitZadanie3();
void zapustitZadanie4();
void zapustitZadanie5();

int main() {
    int vibor;

    do {
        cout << "\n1 - Zadanie 1";
        cout << "\n2 - Zadanie 2";
        cout << "\n3 - Zadanie 3";
        cout << "\n4 - Zadanie 4";
        cout << "\n5 - Zadanie 5";
        cout << "\n0 - Vihod\n";

        cin >> vibor;

        if (vibor == 1) zapustitZadanie1();
        if (vibor == 2) zapustitZadanie2();
        if (vibor == 3) zapustitZadanie3();
        if (vibor == 4) zapustitZadanie4();
        if (vibor == 5) zapustitZadanie5();

    } while (vibor != 0);

    return 0;
}