#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n,s,x, coun = 0;
    cin>>n>>s>>x;
    int a[n];
    for(int i = 0; i < n; i++)
    {
        cin>>a[i];
        coun = coun + a[i];
    }
    if(coun>s)
    {
        cout<<"NO"<<"\n";
    }
    else
    {
        if(coun==s)
        {
            cout<<"YES"<<"\n";
        }
        else if((s-coun)%x==0)
        {
            cout<<"YES"<<"\n";
        }
        else
        {
            cout<<"NO"<<"\n";
        }
    }



}

int main()
{


    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--){
        solve();
    }


    return 0;
}
