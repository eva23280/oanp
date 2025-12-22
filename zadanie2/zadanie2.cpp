#include <iostream>
#include <cmath>
#include "zadanie2.h"

using namespace std;

double summa_rekursiya(double* B, int l, int r) {
    if (l == r)
        return sin(B[l]) * cos(B[l]);

    int m = (l + r) / 2;
    return summa_rekursiya(B, l, m) + summa_rekursiya(B, m + 1, r);
}

void zapustit_zadanie2() {
    int n;
    char povtor;

    do {
        cout << "\nZADANIE 2\n";
        cout << "Rekursivnaya summa sin(Bi)*cos(Bi)\n";

        cout << "Vvedite N: ";
        cin >> n;

        if (cin.fail() || n <= 0) {
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        double* B = new double[n];

        cout << "Vvedite elementi B:\n";
        for (int i = 0; i < n; i++) {
            cin >> B[i];
            if (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                i--;
            }
        }

        cout << "Rezultat = " << summa_rekursiya(B, 0, n - 1) << endl;

        delete[] B;

        cout << "Povtorit? (y/n): ";
        cin >> povtor;

    } while (povtor == 'y');
}