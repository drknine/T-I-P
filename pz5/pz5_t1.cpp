#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long double X, Y;
    cin >> X >> Y;

    long long day = 1;
    long double current = X;

    // Ищем первый день, когда дневная сумма отмывания >= Y
    while (current + 1e-12L < Y) {
        current *= 1.1L; // увеличиваем на 10%
        ++day;
    }

    cout << day << '\n';

    return 0;
}