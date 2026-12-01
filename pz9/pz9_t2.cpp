#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream in1("input1.txt");
    ifstream in2("input2.txt");

    string X, Y;
    getline(in1, X);
    getline(in2, Y);

    // По условию: проверить, является ли Y подстрокой X
    if (X.find(Y) != string::npos) {
        cout << "yes";
    } else {
        cout << "no";
    }

    return 0;
}