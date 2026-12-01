#include <iostream>
using namespace std;

int main() {
    long long A, B;
    char op;
    cin >> A >> op >> B;

    switch (op) {
        case '+':
            cout << A + B;
            break;
        case '-':
            cout << A - B;
            break;
        case '*':
            cout << A * B;
            break;
        case '/':
            cout << A / B; // целочисленное деление
            break;
    }

    return 0;
}