#include<bits/stdc++.h>

using namespace std;



int main()
{

    int t;
    scanf("%d",&t);
    while(t--)
    {
      int n;
      scanf("%d",&n);
    
      if(n==2)
      {
          printf("2\n");
      }
      else if(n==3)
      {
          printf("3\n");
      }
      else if(n>=4)
      {
          printf("%d\n",n%2);
      }
    }


    return 0;
}
