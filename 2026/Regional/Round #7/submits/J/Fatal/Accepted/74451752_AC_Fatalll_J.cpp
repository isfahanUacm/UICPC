#include <iostream>
#include <string>
using namespace std;
int main()
{
    int t = 0;
    cin >> t;
    string s;
    for (int i = 0; i < t; i++)
    {
        cin >> s;
        int cnt = 0, length = 0;
        bool invalid = false, done = false;
        for (int i = 0; i < s.length() && !invalid && !done; i++)
        {
            if (s[i] == '\\')
            {
                if (cnt % 2 == 0)
                {
                    cnt++;
                }
                else
                {
                    cnt--;
                    length++;
                }
            }
            else if (s[i] == '0')
            {
                if (cnt % 2 == 0)
                {
                    length++;
                }
                else
                {
                    done = true;
                }
            }
        }
        if (cnt != 0 && !done)
        {
            invalid = true;
        }
        if (!invalid)
        {
            cout << length << endl;
        }
        else
        {
            cout << "INVALID" << endl;
        }
    }

    return 0;
}