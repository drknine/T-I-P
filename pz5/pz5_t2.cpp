#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long A, B;
    cin >> A >> B;

    while (A > B) {
        // Если число чётное и после деления на 2 мы не уйдём ниже B,
        // то делить выгодно
        if (A % 2 == 0 && A / 2 >= B) {
            cout << ":2\n";
            A /= 2;
        } else {
            // Иначе вычитаем 1
            cout << "-1\n";
            --A;
        }
    }

    return 0;
}