#include <iostream>
using namespace std;

void zapustit_zadanie4() {
    int n, k;
    cout << "Vvedite n i k: ";
    cin >> n >> k;

    double** massiv = new double*[n];
    for (int i = 0; i < n; i++)
        massiv[i] = new double[k];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < k; j++)
            cin >> massiv[i][j];

    int kol = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < k; j++)
            if (massiv[i][j] == 0) {
                cout << "Nol v [" << i << "][" << j << "]\n";
                kol++;
            }

    cout << "Kolichestvo nuley: " << kol << endl;

    cout << "Obratnyi massiv:\n";
    for (int i = n - 1; i >= 0; i--) {
        for (int j = k - 1; j >= 0; j--)
            cout << massiv[i][j] << " ";
        cout << endl;
    }

    for (int i = 0; i < n; i++)
        delete[] massiv[i];
    delete[] massiv;
}