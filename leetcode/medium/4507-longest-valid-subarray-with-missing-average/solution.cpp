class Solution {
public:
    int longestValidSubarray(vector<int>& nums)
    {
        int res=0;
        for(int i=0;i<nums.size();i++)
        {
            long long sum=0;
            unordered_set<int> v;
            v.reserve(nums.size()-i);
            for(int j=i;j<nums.size();j++)
            {
                sum+=nums[j];
                v.insert(nums[j]);
                int len=j-i+1;
                if(len>res && sum%len==0)
                {
                    long long avg=sum/len;
                    if(v.count(avg)==0)
                    {
                        res=len;
                    }
                }
            }
            if(nums.size()-i<=res)
            {
                break;
            }
        }
        return res;
    }
};