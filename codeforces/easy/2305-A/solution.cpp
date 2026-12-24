#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long a,b,l,r,k;
        cin>>a>>b>>l>>r>>k;
        long long p=0;
        if(a<l)
        {
            p=(l-a+b-1)/b;
        }
        long long x=a+p*b;
        long long ans;
        if(x>=l && x<=r && p<k)
        {
            ans=r+1+(k-p-1)*b;
        }
        else
        {
            ans=a+(k-1)*b;
        }
        cout<<ans<<endl;
    }
    return 0;
}