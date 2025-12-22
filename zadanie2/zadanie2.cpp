#include <iostream>
#include <cmath>
#include "zadanie2.h"

using namespace std;

// Рекурсивная функция
double summa_rekursiya(double* massiv, int left, int right) {
    // если один элемент
    if (left == right) {
        return sin(massiv[left]) * cos(massiv[left]);
    }

    int mid = (left + right) / 2;

    double summa_left = summa_rekursiya(massiv, left, mid);
    double summa_right = summa_rekursiya(massiv, mid + 1, right);

    return summa_left + summa_right;
}

void zapustit_zadanie2() {
    int n;
    char povtor;

    do {
        cout << "\nZADANIE 2\n";
        cout << "Summa sin(Bi) * cos(Bi) s rekursiey\n";
        cout << "Vypolnil: Student\n";

        cout << "Vvedite N: ";
        cin >> n;

        if (cin.fail() || n <= 0) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Oshibka vvoda!\n";
            continue;
        }

        double* massivB = new double[n];

        cout << "Vvedite elementi massiva B:\n";
        for (int i = 0; i < n; i++) {
            cin >> massivB[i];

            if (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Oshibka vvoda! Vvedite zanovo\n";
                i--;
            }
        }

        double rezultat = summa_rekursiya(massivB, 0, n - 1);

        cout << "Rezultat = " << rezultat << endl;

        delete[] massivB;

        cout << "Povtorit? (y/n): ";
        cin >> povtor;

    } while (povtor == 'y');
}