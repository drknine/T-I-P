#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            int value;

            if (i + j < N - 1) {
                value = 0;      // выше побочной диагонали
            } else if (i + j == N - 1) {
                value = 1;      // на побочной диагонали
            } else {
                value = 2;      // ниже побочной диагонали
            }

            if (j > 0) cout << ' ';
            cout << value;
        }
        cout << '\n';
    }

    return 0;
}