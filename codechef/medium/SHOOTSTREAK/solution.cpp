#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int res=0;
        if(s[0]=='1')
        {
            res+=1;
        }
        for(int i=1;i<s.size();i++)
        {
            if(s[i]=='1' && s[i-1]=='0')
            {
                res+=1;
            }
            else if(s[i]=='1' && s[i-1]=='1')
            {
                res+=2;
            }
            else if(s[i]=='0')
            {
                res+=0;
            }
        }
        cout<<res<<endl;
    }
    return 0;
}
