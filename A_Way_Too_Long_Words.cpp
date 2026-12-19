#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        char a[101];
        cin >> a;

        int ln = strlen(a);

        if (ln > 10)
        {

            cout << a[0] << ln - 2 << a[ln - 1] << endl;
        }

        else
        {
            cout << a << endl;
        }
    }

    return 0;
}