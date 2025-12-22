#include <iostream>
using namespace std;

void zapustit_zadanie3() {
    int n, k;
    cout << "Vvedite n i k: ";
    cin >> n >> k;

    int** massiv = new int*[n];
    for (int i = 0; i < n; i++)
        massiv[i] = new int[k];

    cout << "Vvedite elementi:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < k; j++)
            cin >> massiv[i][j];

    int* massiv2 = new int[n];
    int kol = 0;
    int proizvedenie = 1;

    for (int i = 0; i < n && i < k; i++) {
        if (massiv[i][i] % 2 == 0) {
            massiv2[kol] = massiv[i][i];
            proizvedenie *= massiv2[kol];
            kol++;
        }
    }

    cout << "Novyi massiv: ";
    for (int i = 0; i < kol; i++)
        cout << massiv2[i] << " ";

    cout << "\nProizvedenie: " << proizvedenie << endl;

    delete[] massiv2;
    for (int i = 0; i < n; i++)
        delete[] massiv[i];
    delete[] massiv;
}
