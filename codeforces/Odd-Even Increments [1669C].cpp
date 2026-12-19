#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        bool ok = true;
        for (int i = 2; i < n; i++)
        {
            if (i % 2 == 0)
            {
                if (a[i] % 2 != a[0] % 2)
                {
                    ok = false;
                }
            }
            else
            {
                if (a[i] % 2 != a[1] % 2)
                {
                    ok = false;
                }
            }
        }

        if (ok)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }

    return 0;
}
