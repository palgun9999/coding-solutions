class Solution {
public:
    string triangleType(vector<int>& nums)
    {
        int r=nums[0];
        string res="";
        if(nums[0]+nums[1]>nums[2] && nums[1]+nums[2]>nums[0] && nums[0]+nums[2]>nums[1])
        {
            if(r==nums[1] && r==nums[2])
            {
                res="equilateral";
            }
            else if(r==nums[1] || r==nums[2] || nums[1]==nums[2])
            {
                res="isosceles";
            }
            else
            {
                res="scalene";
            }
        }
        else
        {
            res="none";
        }
        return res;
    }
};