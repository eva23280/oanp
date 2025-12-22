
#include "zadanie2.h"
#include <iostream>
#include <cmath>

using namespace std;

double summaRekursiya(double* massiv, int start, int end) {
    if (start == end)
        return sin(massiv[start]) * cos(massiv[start]);

    int sredina = (start + end) / 2;
    return summaRekursiya(massiv, start, sredina)
           + summaRekursiya(massiv, sredina + 1, end);
}

void zapustitZadanie2() {
    int n;
    cout << "\nZADANIE 2\nVvedite razmer: ";
    cin >> n;

    double* massiv = new double[n];

    for (int i = 0; i < n; i++) {
        cout << "B[" << i << "] = ";
        cin >> massiv[i];
    }

    cout << "Summa = "
         << summaRekursiya(massiv, 0, n - 1) << endl;

    delete[] massiv;
}