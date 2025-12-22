#include <iostream>
#include <cmath>
#include "zadanie1.h"

using namespace std;

void zapustit_zadanie1() {
    const int n = 10;
    double* X = new double[n];
    double* Y = new double[n];
    double proizvedenie;
    char povtor;

    do {
        proizvedenie = 1;

        cout << "\nZADANIE 1\n";
        cout << "Proizvedenie massivov X i Y\n";

        cout << "Vvedite 10 elementov massiva X:\n";
        for (int i = 0; i < n; i++) {
            cin >> X[i];
            if (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                i--;
            }
        }

        for (int i = 0; i < n; i++)
            Y[i] = 0.1 * tan(0.1 * (i + 1));

        for (int i = 0; i < n; i++)
            proizvedenie *= X[i] * Y[i];

        cout << "Massiv Y:\n";
        for (int i = 0; i < n; i++)
            cout << Y[i] << " ";

        cout << "\nProizvedenie = " << proizvedenie << endl;

        cout << "Povtorit? (y/n): ";
        cin >> povtor;

    } while (povtor == 'y');

    delete[] X;
    delete[] Y;
}