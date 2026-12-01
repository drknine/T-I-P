#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<string> grid(N);
    for (int i = 0; i < N; ++i) {
        cin >> grid[i];
    }

    // Старт — верхний левый угол (0, 0)
    int sr = 0, sc = 0;

    // Если старт — стена, выбраться невозможно
    if (grid[sr][sc] == '1') {
        cout << 0 << '\n';
        return 0;
    }

    vector<vector<bool>> visited(N, vector<bool>(M, false));
    queue<pair<int, int>> q;
    q.push({sr, sc});
    visited[sr][sc] = true;

    int pdfCount = 0;
    bool exitReachable = false;

    const int dr[4] = {-1, 1, 0, 0};
    const int dc[4] = {0, 0, -1, 1};

    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();

        if (grid[r][c] == 'P') {
            ++pdfCount;
        }
        if (grid[r][c] == 'E') {
            exitReachable = true;
        }

        for (int d = 0; d < 4; ++d) {
            int nr = r + dr[d];
            int nc = c + dc[d];

            if (nr < 0 || nr >= N || nc < 0 || nc >= M) continue;
            if (visited[nr][nc]) continue;
            if (grid[nr][nc] == '1') continue;

            visited[nr][nc] = true;
            q.push({nr, nc});
        }
    }

    // Если выход недостижим, выводим 0
    if (!exitReachable) {
        cout << 0 << '\n';
    } else {
        // Так как по клеткам можно ходить многократно,
        // можно собрать все pdf-файлы в достижимой компоненте
        cout << pdfCount << '\n';
    }

    return 0;
}