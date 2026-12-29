class Solution {
public:
    int majorityElement(vector<int>& nums) 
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
        int max_val=0;
        int key=0;
        for(auto i:mp)
        {
            if(max_val<i.second)
            {
                max_val=i.second;
                key=i.first;
            }
        }
        return key;
    }
};