#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> v(N);
    for (int i = 0; i < N; ++i) {
        cin >> v[i];
    }

    int removed = 0;
    bool changed = true;

    while (changed) {
        changed = false;

        for (size_t i = 0; i < v.size(); ) {
            size_t j = i + 1;

            while (j < v.size() && v[j] == v[i]) {
                ++j;
            }

            // Если подряд стоит группа одинаковых чисел,
            // вся группа уходит в КФС
            if (j - i >= 2) {
                removed += static_cast<int>(j - i);
                v.erase(v.begin() + i, v.begin() + j);
                changed = true;
                break;
            } else {
                i = j;
            }
        }
    }

    cout << removed << '\n';
    return 0;
}