#include <iostream>
using namespace std;

void zapustit_zadanie5() {
    int n, k;
    cout << "Vvedite n i k: ";
    cin >> n >> k;

    int** massiv = new int*[n];
    for (int i = 0; i < n; i++)
        massiv[i] = new int[k];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < k; j++)
            cin >> massiv[i][j];

    int* massiv2 = new int[n * k];
    int kol = 0;
    int summa = 0;

    for (int j = 0; j < k; j += 2)
        for (int i = 0; i < n; i++)
            if (massiv[i][j] % 2 != 0) {
                massiv2[kol] = massiv[i][j];
                summa += massiv2[kol];
                kol++;
            }

    if (kol > 0)
        cout << "Srednee: " << (double)summa / kol << endl;
    else
        cout << "Net elementov\n";

    delete[] massiv2;
    for (int i = 0; i < n; i++)
        delete[] massiv[i];
    delete[] massiv;
}