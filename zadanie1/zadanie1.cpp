#include <iostream>
#include <cmath>
#include "zadanie1.h"

using namespace std;

void zapustit_zadanie1() {
    const int n = 10;
    double* massivX = new double[n];
    double* massivY = new double[n];
    double proizvedenie;
    char povtor;

    do {
        proizvedenie = 1;

        cout << "\nZADANIE 1\n";
        cout << "Vychislenie proizvedeniya massivov X i Y\n";
        cout << "Vypolnil: Student\n";

        // Ввод массива X
        cout << "Vvedite 10 elementov massiva X:\n";
        for (int i = 0; i < n; i++) {
            cin >> massivX[i];

            if (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Oshibka vvoda! Vvedite zanovo\n";
                i--;
            }
        }

        // Вычисление массива Y
        for (int i = 0; i < n; i++) {
            massivY[i] = 0.1 * tan(0.1 * (i + 1));
        }

        // Произведение X и Y
        for (int i = 0; i < n; i++) {
            proizvedenie *= massivX[i] * massivY[i];
        }

        // Вывод массива Y
        cout << "Massiv Y:\n";
        for (int i = 0; i < n; i++) {
            cout << massivY[i] << " ";
        }

        cout << "\nProizvedenie = " << proizvedenie << endl;

        cout << "Povtorit? (y/n): ";
        cin >> povtor;

    } while (povtor == 'y');

    delete[] massivX;
    delete[] massivY;
}