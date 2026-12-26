class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs)
    {
        map<int,int> mp;
        for(int i=0;i<bulbs.size();i++)
        {
            if(mp.find(bulbs[i])!=mp.end())
            {
                mp[bulbs[i]]++;
            }
            else
            {
                mp[bulbs[i]]=1;
            }
        }
        vector<int> res;
        for(auto i:mp)
        {
            if(i.second%2!=0)
            {
                res.push_back(i.first);
            }
        }
        return res;
    }
};