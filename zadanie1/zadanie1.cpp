#include "zadanie1.h"
#include <iostream>
#include <cmath>

using namespace std;

void zapustitZadanie1() {
    int n = 10;
    double* massivX = new double[n];
    double* massivY = new double[n];
    double proizvedenie = 1;

    cout << "\nZADANIE 1\n";

    for (int i = 0; i < n; i++) {
        cout << "X[" << i << "] = ";
        cin >> massivX[i];
    }

    for (int i = 0; i < n; i++) {
        massivY[i] = 0.1 * tan(0.1 * (i + 1));
        proizvedenie *= massivX[i] * massivY[i];
    }

    cout << "Proizvedenie = " << proizvedenie << endl;

    delete[] massivX;
    delete[] massivY;
}