#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int* arr = new int[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    if (m % 2 == 0) {
        for (int i = m / 2; i < n - m / 2; i++) {
            cout << arr[i] << " ";
        }
    }
    else {
        for (int i = n - m / 2 - 1; i >= m / 2; i--) {
            cout << arr[i] << " ";
        }
    }

    delete[] arr;
}