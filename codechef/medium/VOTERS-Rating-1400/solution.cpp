#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n1,n2,n3;
    cin>>n1>>n2>>n3;
    vector<int> lst1(n1);
    vector<int> lst2(n2);
    vector<int> lst3(n3);
    vector<int> res;
    map<int,int> mp;
    for(int i=0;i<n1;i++)
    {
        cin>>lst1[i];
        mp[lst1[i]]=1;
        
    }
    for(int i=0;i<n2;i++)
    {
        cin>>lst2[i];
    }
    for(int i=0;i<n3;i++)
    {
        cin>>lst3[i];
    }
    for(int i=0;i<n2;i++)
    {
        if(mp.find(lst2[i])!=mp.end())
        {
            mp[lst2[i]]++;
        }
        else
        {
            mp[lst2[i]]=1;
        }
    }
    for(int i=0;i<n3;i++)
    {
        if(mp.find(lst3[i])!=mp.end())
        {
            mp[lst3[i]]++;
        }
        else
        {
            mp[lst3[i]]=1;
        }
    }
    for(auto i:mp)
    {
        if(i.second>=2)
        {
            res.push_back(i.first);
        }
    }
    cout<<res.size()<<endl;
    for(int i=0;i<res.size();i++)
    {
        cout<<res[i]<<endl;
    }
    return 0;
}