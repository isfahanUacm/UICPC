#include <iostream>
#include <string>
#include <cmath>
using namespace std;
int main()
{
    int t = 0;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        double l, v, time, ti, vi;
        int n;
        cin >> l >> v >> time >> n;
        int res[n];
        for (int i = 0; i < n; i++)
        {
            cin >> ti >> vi;
            int dif = abs(v - vi);
            double makhraj = (l / (dif));
            res[i] = ((time - ti) / makhraj) + 1;
            cout << res[i] << endl;
        }
    }

    return 0;
}