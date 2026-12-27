class Solution {
public:
    bool containsDuplicate(vector<int>& nums) 
    {
        map<int,int> mp;
        for(int i=0;i<nums.size();i++)
        {
            if(mp.find(nums[i])!=mp.end())
            {
                mp[nums[i]]++;
            }
            else
            {
                mp[nums[i]]=1;
            }
        }
        bool res=false;
        for(auto i:mp)
        {
            if(i.second>1)
            {
                res=true;
                break;
            }
            else
            {
                continue;
            }
        }
        return res;
    }
};