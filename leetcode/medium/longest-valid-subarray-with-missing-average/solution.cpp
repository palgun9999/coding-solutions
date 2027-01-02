class Solution {
public:
    int longestValidSubarray(vector<int>& nums)
    {
        int res=0;
        for(int i=0;i<nums.size();i++)
        {
            int sum=0;
            vector<int> v;
            for(int j=i;j<nums.size();j++)
            {
                sum+=nums[j];
                v.push_back(nums[j]);
                int len=j-i+1;
                if(sum%len==0)
                {
                    int avg=sum/len;
                    if(find(v.begin(),v.end(),avg)==v.end())
                    {
                        res=max(res,len);
                    }
                }
            }
        }
        return res;
    }
};