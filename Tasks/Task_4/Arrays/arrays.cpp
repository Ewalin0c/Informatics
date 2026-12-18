//Заданы два массива А(5) и В(5).В каждом массиве найдите 
//наименьшее значение и разделите на него все элементы массивов.
//Выведите исходные и преобразованные массивы.

#include <iostream>

using namespace std;

// Находим минимальный элемент массива
void findMin(const int* a, int n, int* min) {
    *min = a[0];

    for (int i = 1; i < n; ++i) {
        if (a[i] < *min) {
            *min = a[i];
        }
    }
}

// Делим элементы массива на минимум
bool divideArray(const int* a, double* result, int n, int min) {
    if (min == 0) {
        for (int i = 0; i < n; ++i) {
            result[i] = a[i];
        }
        return false;
    }

    for (int i = 0; i < n; ++i) {
        result[i] = static_cast<double>(a[i]) / min;
    }

    return true;
}

int main() {
    const int n = 5;

    int a[n], b[n];
    double resultA[n], resultB[n];

    int minA, minB;

    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    findMin(a, n, &minA);
    findMin(b, n, &minB);

    bool okA = divideArray(a, resultA, n, minA);
    bool okB = divideArray(b, resultB, n, minB);

    cout << "A: ";
    for (int i = 0; i < n; ++i) cout << a[i] << ' ';

    cout << "\nB: ";
    for (int i = 0; i < n; ++i) cout << b[i] << ' ';

    cout << "\nA after: ";
    for (int i = 0; i < n; ++i) cout << resultA[i] << ' ';

    cout << "\nB after: ";
    for (int i = 0; i < n; ++i) cout << resultB[i] << ' ';

    if (!okA) cout << "\nA: transformation impossible!!!";
    if (!okB) cout << "\nB: transformation impossible!!!";

    return 0;
}
