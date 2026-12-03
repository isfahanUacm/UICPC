#include <iostream>
using namespace std;

long long mygcd(long long a, long long b) {
    while (b) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        if (n == 1) {
            cout << 1 << "\n" << 1 << "\n";
            continue;
        }

        long long L = 1;
        for (int k = 1; k < n; k++) {
            L = L / mygcd(L, k) * k;
        }
        L *= 2;

        cout << n << "\n";
        for (int k = 1; k < n; k++) {
            cout << k << " ";
        }
        cout << L << "\n";
    }
    return 0;
}