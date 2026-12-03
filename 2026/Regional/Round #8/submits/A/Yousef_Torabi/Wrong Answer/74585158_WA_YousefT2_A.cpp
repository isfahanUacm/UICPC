#include <iostream>
using namespace std;

int main() {
    int test;
    cin >> test;
    
    while (test--) {
        int n;
        cin >> n;
        cout << n << endl;
        cout << "1 ";
        for (int i = 1; i < n; i++) {
            cout << 2*i << " ";
        }
        cout << endl;
    }
}