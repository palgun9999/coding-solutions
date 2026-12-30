#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int> A(n+1);
        vector<int> freq(n+1,0);
        for(int i=1;i<=n;i++)
        {
            cin>>A[i];
            freq[A[i]]++;
        }
        int maxval=*max_element(freq.begin(),freq.end());
        vector<int> winners;
        for(int i=1;i<=n;i++)
        {
            if(freq[i]==maxval)
            {
                winners.push_back(i);
            }
        }
        int res=0;
        if(winners.size()==1)
        {
            res=1;
        }
        else if(winners.size()==2)
        {
            int a=winners[0];
            int b=winners[1];
            if(A[a]==b)
            {
                res++;
            }
            if(A[b]==a)
            {
                res++;
            }
        }
        cout<<res<<endl;
    }
    return 0;
}