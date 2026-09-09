#include <bits/stdc++.h>
using namespace std;

int main()
{
    int sum=0;
    for(int i=2; i<=10;i++)
    {
        if(i%2==0)
        {
            sum=sum+i;
        
        }
        else{
            continue;
        }
    }
    cout<<sum;
     return 0;
}