//Даны два множества A и B.
//Найдите разность множеств А и В, выведите элементы,
//входящие в отрезок[−5, 5].


#include <iostream>
#include <set>

using namespace std;

// Находим разность множеств и оставляем элементы от -5 до 5
void difference(const set<int>* a, const set<int>* b, set<int>* result) {
    for (int x : *a) {
        if (b->find(x) == b->end() && x >= -5 && x <= 5) {
            result->insert(x);
        }
    }
}

int main() {
    int n, m;
    cin >> n;

    set<int> a, b, result;

    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        a.insert(x);
    }

    cin >> m;

    for (int i = 0; i < m; ++i) {
        int x;
        cin >> x;
        b.insert(x);
    }

    difference(&a, &b, &result);

    if (result.empty()) {
        cout << "Пустое множество";
    }
    else {
        for (int x : result) {
            cout << x << ' ';
        }
    }

    return 0;
}
