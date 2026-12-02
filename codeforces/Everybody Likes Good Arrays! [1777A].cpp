#include <bits/stdc++.h>

using namespace std;

void solve()
{
    int n;
    cin>>n;
    int a[n];
    int c = 0;
    for(int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for(int i = 0; i < n-1; i++)
    {
        if(a[i] % 2 == 0 && a[i+1] % 2 == 0)
        {
            c++;
        }
        if(a[i] % 2 == 1 && a[i+1] % 2 == 1)
        {
            c++;
        }
    }
    cout<<c<<"\n";


}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
      solve();
    }


    return 0;
}
