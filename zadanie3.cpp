
#include <iostream>
using namespace std;

void zapustitZadanie3() {
    int n, k;
    cout << "\nZADANIE 3\n";
    cin >> n >> k;

    int** massiv = new int*[n];
    for (int i = 0; i < n; i++)
        massiv[i] = new int[k];

    for (int i = 0; i < n; i++)
        for (int j = 0; j < k; j++)
            cin >> massiv[i][j];

    long long proizvedenie = 1;
    bool est = false;

    for (int i = 0; i < n && i < k; i++) {
        if (massiv[i][i] % 2 == 0) {
            proizvedenie *= massiv[i][i];
            est = true;
        }
    }

    if (est)
        cout << "Proizvedenie = " << proizvedenie << endl;
    else
        cout << "Net chetnih elementov\n";

    for (int i = 0; i < n; i++)
        delete[] massiv[i];
    delete[] massiv;
}
