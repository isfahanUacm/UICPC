#include <iostream>
using namespace std;

int main() {
    int test;
    cin >> test;
    while (test--) {
        int n;
        cin >> n;
        int* arr = new int[n];
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        int* b = new int[n];
        b[0] = arr[0];
        b[n - 1] = arr[n - 1];
        for (int j = 1; j < n-1 ; j++) {
            if (arr[j] <= arr[j + 1]) {
                b[j] = arr[j];
            }
            else {
                if (j + 1 != n - 1) {
                    b[j] = arr[j + 1];
                    b[j + 1] = arr[j];
                    b[j + 2] = arr[j + 2];
                    j = j + 2;
                }
                else {
                    b[j] = arr[j];
                }
            }
        }
        for (int z = 0; z < n; z++) {
            cout << b[z] << " ";
        }
        cout << endl;
    }
    return 0;
}