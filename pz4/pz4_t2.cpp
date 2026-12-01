#include <iostream>
using namespace std;

int main() {
    long long n, m, k;
    cin >> n >> m >> k;

    // Нельзя отломить всю шоколадку целиком одним разломом,
    // и отломанная часть должна быть целым числом строк или столбцов.
    if (k < n * m && (k % n == 0 || k % m == 0)) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}