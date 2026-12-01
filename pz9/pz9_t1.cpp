#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream in("input.txt");
    ofstream out("output.txt");

    if (!in || !out) {
        return 0;
    }

    // Уникальные буквы из фразы "user agreement"
    // u, s, e, r, a, g, m, n, t
    unordered_set<char> forbidden = {
        'u', 's', 'e', 'r', 'a', 'g', 'm', 'n', 't'
    };

    char c;
    while (in.get(c)) {
        unsigned char uc = static_cast<unsigned char>(c);

        if (isalpha(uc)) {
            char lower = static_cast<char>(tolower(uc));

            if (forbidden.count(lower)) {
                continue;
            }
        }

        out.put(c);
    }

    return 0;
}