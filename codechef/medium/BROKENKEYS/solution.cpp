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
        map<char,bool> mp;
        for(char c='a';c<='z';c++)
        {
            mp[c]=true;
        }
        int i=0;
        while(i<n)
        {
            int j=i;
            while(j<n && s[j]==s[i])
            {
                j++;
            }
            int count=j-i;
            if(count%2!=0)
            {
                mp[s[i]]=false;
            }
            i=j;
        }
        for(auto p:mp)
        {
            if(p.second==true)
            {
                cout<<p.first;
            }
        }
        cout<<endl;
    }
    return 0;
}