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
        cout << arr[n - 1] << endl;
    }
    return 0;
}