#include <iostream>
#include <cmath>
#include "task1.h"
#include "task2.h"

using namespace std;

/* ---------- ЗАДАНИЕ 1 ---------- */
void task1() {
    int n = 10;
    double* x = new double[n];
    double* y = new double[n];

    cout << "Введите элементы X:\n";
    for (int i = 0; i < n; i++)
        cin >> x[i];

    fillY(y, n);

    cout << "Вектор Y:\n";
    for (int i = 0; i < n; i++)
        cout << y[i] << " ";

    cout << "\nПроизведение = "
         << calculateProduct(x, y, n) << endl;

    delete[] x;
    delete[] y;
}

/* ---------- ЗАДАНИЕ 2 ---------- */
void task2() {
    int n;
    cout << "Введите N: ";
    cin >> n;

    double* b = new double[n];
    for (int i = 0; i < n; i++)
        cin >> b[i];

    cout << "Сумма = "
         << recursiveSum(b, 0, n - 1) << endl;

    delete[] b;
}

/* ---------- ЗАДАНИЕ 3 ---------- */
void task3() {
    int n, k;
    cout << "Введите n и k: ";
    cin >> n >> k;

    int** a = new int*[n];
    for (int i = 0; i < n; i++)
        a[i] = new int[k];

    cout << "Введите элементы массива:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < k; j++)
            cin >> a[i][j];

    int* diag = new int[n];
    int size = 0;

    for (int i = 0; i < n && i < k; i++) {
        if (a[i][i] % 2 == 0) {
            diag[size++] = a[i][i];
        }
    }

    long long proizv = 1;
    for (int i = 0; i < size; i++)
        proizv *= diag[i];

    cout << "Элементы диагонали:\n";
    for (int i = 0; i < size; i++)
        cout << diag[i] << " ";

    cout << "\nПроизведение = " << proizv << endl;

    delete[] diag;
    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;
}

/* ---------- ЗАДАНИЕ 4 ---------- */
void task4() {
    int n, k;
    cout << "Введите n и k: ";
    cin >> n >> k;

    double** a = new double*[n];
    for (int i = 0; i < n; i++)
        a[i] = new double[k];

    cout << "Введите элементы массива:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < k; j++)
            cin >> a[i][j];

    int countZero = 0;
    cout << "Нулевые элементы:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < k; j++)
            if (a[i][j] == 0) {
                cout << "a[" << i << "][" << j << "]\n";
                countZero++;
            }

    cout << "Количество нулей = " << countZero << endl;

    cout << "Массив в обратном порядке:\n";
    for (int i = n - 1; i >= 0; i--) {
        for (int j = k - 1; j >= 0; j--)
            cout << a[i][j] << " ";
        cout << endl;
    }

    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;
}

/* ---------- ЗАДАНИЕ 5 ---------- */
void task5() {
    int n, k;
    cout << "Введите n и k: ";
    cin >> n >> k;

    int** a = new int*[n];
    for (int i = 0; i < n; i++)
        a[i] = new int[k];

    cout << "Введите элементы массива:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < k; j++)
            cin >> a[i][j];

    int* arr = new int[n * k];
    int size = 0;

    for (int j = 0; j < k; j += 2)
        for (int i = 0; i < n; i++)
            if (a[i][j] % 2 != 0)
                arr[size++] = a[i][j];

    double sum = 0;
    for (int i = 0; i < size; i++)
        sum += arr[i];

    if (size > 0)
        cout << "Среднее = " << sum / size << endl;
    else
        cout << "Подходящих элементов нет\n";

    delete[] arr;
    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;
}

/* ---------- МЕНЮ ---------- */
int main() {
    int choice;
    do {
        cout << "\n--- МЕНЮ ---\n";
        cout << "1. Задание 1\n";
        cout << "2. Задание 2\n";
        cout << "3. Задание 3\n";
        cout << "4. Задание 4\n";
        cout << "5. Задание 5\n";
        cout << "0. Выход\n";
        cin >> choice;

        if (choice == 1) task1();
        if (choice == 2) task2();
        if (choice == 3) task3();
        if (choice == 4) task4();
        if (choice == 5) task5();

    } while (choice != 0);

    return 0;
}