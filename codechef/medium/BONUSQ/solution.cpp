#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m,k;
        cin>>n>>m>>k;
        vector<int> freq(m,0);
        int passed=0;
        for(int i=0;i<n;i++)
        {
            string s;
            cin>>s;
            int score=count(s.begin(),s.end(),'1');
            if(score>=k)
            {
                passed++;
            }
            else if(score==k-1)
            {
                for(int j=0;j<m;j++)
                {
                    if(s[j]=='0')
                    {
                        freq[j]++;
                    }
                }
            }
        }
        int extra=*max_element(freq.begin(),freq.end());
        cout<<passed+extra<<endl;
    }
    return 0;
}