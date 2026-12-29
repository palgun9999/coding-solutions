class Solution {
public:
    vector<int> runningSum(vector<int>& nums)
    {
        int rsum=0;
        vector<int> res;
        for(int i=0;i<nums.size();i++)
        {
            rsum+=nums[i];
            res.push_back(rsum);
        }   
        return res;
    }
};