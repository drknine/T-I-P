#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    int W;
    cin >> W;

    vector<vector<char>> grid(N, vector<char>(M, '0'));

    for (int i = 0; i < W; ++i) {
        int r, c;
        cin >> r >> c;
        --r;
        --c;
        grid[r][c] = '*';
    }

    const int dr[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
    const int dc[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            if (j > 0) cout << ' ';

            if (grid[i][j] == '*') {
                cout << '*';
            } else {
                int cnt = 0;

                for (int d = 0; d < 8; ++d) {
                    int ni = i + dr[d];
                    int nj = j + dc[d];

                    if (ni >= 0 && ni < N && nj >= 0 && nj < M &&
                        grid[ni][nj] == '*') {
                        ++cnt;
                    }
                }

                cout << cnt;
            }
        }
        cout << '\n';
    }

    return 0;
}