#include <iostream>
using namespace std;

void zapustitZadanie5() {
    int n, k;
    cout << "\nZADANIE 5\n";
    cin >> n >> k;

    int** massiv = new int*[n];
    for (int i = 0; i < n; i++)
        massiv[i] = new int[k];

    int summa = 0, schet = 0;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < k; j++) {
            cin >> massiv[i][j];
            if (j % 2 == 0 && massiv[i][j] % 2 != 0) {
                summa += massiv[i][j];
                schet++;
            }
        }

    if (schet > 0)
        cout << "Srednee = " << (double)summa / schet << endl;
    else
        cout << "Net elementov\n";

    for (int i = 0; i < n; i++)
        delete[] massiv[i];
    delete[] massiv;
}