#include <bits/stdc++.h>
#include <boost/multiprecision/cpp_int.hpp>

using namespace std;
using boost::multiprecision::cpp_int;

string toBinary(const string& num) {
    cpp_int n = 0;

    for (char c : num) {
        n = n * 10 + (c - '0');
    }

    if (n == 0) {
        return "0";
    }

    string bits;

    while (n > 0) {
        int bit = (n & 1).convert_to<int>();
        bits.push_back(char('0' + bit));
        n >>= 1;
    }

    reverse(bits.begin(), bits.end());
    return bits;
}

int main() {
    ifstream in("input.txt");
    ofstream out("output.txt");

    if (!in || !out) {
        return 0;
    }

    string s;
    getline(in, s);

    for (size_t i = 0; i < s.size();) {
        if (isdigit(static_cast<unsigned char>(s[i]))) {
            size_t j = i;

            while (j < s.size() && isdigit(static_cast<unsigned char>(s[j]))) {
                ++j;
            }

            string number = s.substr(i, j - i);
            out << toBinary(number);

            i = j;
        } else {
            out << s[i];
            ++i;
        }
    }

    return 0;
}