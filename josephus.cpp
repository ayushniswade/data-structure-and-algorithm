#include <iostream>

using namespace std;

int solve(int n, int k) {
    if (n == 1) return 0;
    return (solve(n - 1, k) + k) % n;
}

int josephus(int n, int k) {
    return solve(n, k) + 1;
}

int main() {
    int n, k;
    cin >> n >> k;

    cout << josephus(n, k) << "\n";

    return 0;
}
