#include <iostream>
using namespace std;

void zapustitZadanie4() {
    int n, k;
    cout << "\nZADANIE 4\n";
    cin >> n >> k;

    double** massiv = new double*[n];
    for (int i = 0; i < n; i++)
        massiv[i] = new double[k];

    int kolvo = 0;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < k; j++) {
            cin >> massiv[i][j];
            if (massiv[i][j] == 0)
                kolvo++;
        }

    cout << "Kolichestvo nulei = " << kolvo << endl;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < k / 2; j++)
            swap(massiv[i][j], massiv[i][k - j - 1]);

    for (int i = 0; i < n; i++)
        delete[] massiv[i];
    delete[] massiv;
}