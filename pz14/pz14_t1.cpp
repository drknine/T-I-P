#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin, s);

    stack<char> st;
    bool ok = true;

    for (char c : s) {
        if (c == '(') {
            st.push(')');
        } else if (c == ')') {
            if (st.empty() || st.top() != c) {
                ok = false;
                break;
            }
            st.pop();
        }
        // Остальные символы игнорируем
    }

    if (!st.empty()) ok = false;

    cout << (ok ? "yes" : "no") << '\n';

    return 0;
}