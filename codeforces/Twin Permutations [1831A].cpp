#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve()
{
    ll n,x;
    cin>>n;
    for(int i = 0; i < n; i++)
    {
        cin>>x;
        cout<<n+1-x<<" ";
    }
    cout<<"\n";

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
