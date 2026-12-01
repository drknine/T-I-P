#include <bits/stdc++.h>
using namespace std;

string nextTerm(const string& s) {
    string result;
    int n = (int)s.size();

    for (int i = 0; i < n; ) {
        int j = i;
        while (j < n && s[j] == s[i]) {
            ++j;
        }

        int count = j - i;
        result += to_string(count);
        result += s[i];

        i = j;
    }

    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, n;
    cin >> x >> n;

    string s = to_string(x);

    for (int i = 1; i < n; ++i) {
        s = nextTerm(s);
    }

    cout << s << '\n';

    return 0;
}