class Solution {
public:
    int scoresSum(vector<int>& nums) 
    {
        int sum=0;
        for(int i=0;i<nums.size();i++)
        {
            map<int,int> mp;
            while(nums[i]>0)
            {
                int d=nums[i]%10;
                if(mp.find(d)!=mp.end())
                {
                    mp[d]++;
                }
                else
                {
                    mp[d]=1;
                }
                nums[i]/=10;
            }
            for(auto i:mp)
            {
                if(i.second>=2)
                {
                    sum+=(i.second*i.first);
                }
            }
        }
        return sum;
    }
};