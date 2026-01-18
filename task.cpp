#include <iostream>
using namespace std;

long long fibRecursive(int n) {
    if (n == 1 || n == 2)
        return 1;
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

long long fibIterative(int n) {
    if (n == 1 || n == 2)
        return 1;

    long long prev1 = 1;
    long long prev2 = 1;
    long long current;

    for (int i = 3; i <= n; i++) {
        current = prev1 + prev2;
        prev1 = prev2;
        prev2 = current;
    }

    return prev2;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n;
    cout << "Введите n: ";
    cin >> n;

    cout << "\nРекурсивный алгоритм:\n";
    cout << "F(" << n << ") = " << fibRecursive(n) << endl;

    cout << "\nЦиклический алгоритм:\n";
    cout << "F(" << n << ") = " << fibIterative(n) << endl;

    return 0;
}