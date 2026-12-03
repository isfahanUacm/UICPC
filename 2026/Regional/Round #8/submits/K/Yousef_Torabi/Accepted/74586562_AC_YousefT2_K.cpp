#include <iostream>
using namespace std;
int main(){
    int test;
    cin >> test;
    while (test--) {
        int n, x;
        cin >> n >> x;
        int* arr = new int[n];
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        int p=0;
        for (int j = x; j < n; j++) {
            p = p | arr[j];
        }
        cout << p << endl;
    }
    return 0;
}