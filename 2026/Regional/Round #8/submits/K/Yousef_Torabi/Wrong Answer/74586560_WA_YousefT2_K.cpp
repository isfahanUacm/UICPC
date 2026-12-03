#include <iostream>
using namespace std;

int main() {
	int test;
	cin >> test;
	while (test--) {
		int n, x;
		cin >> n >> x;
		int counter = 0;
		for (int i = 0; i < n; i++) {
			int y;
			cin >> y;
			if (y != 0) {
				counter++;
			}
		}
		cout << counter<<endl;
	}
}