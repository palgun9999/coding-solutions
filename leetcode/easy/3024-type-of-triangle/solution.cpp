class Solution {
public:
    string triangleType(vector<int>& nums)
    {
        int r=nums[0];
        string res="";
        if(r==nums[1] && r==nums[2])
        {
            res="equilateral";
        }
        else if(r==nums[1] || r==nums[2])
        {
            res="isosceles";
        }
        else
        {
            res="scalene";
        }
        return res;
    }
};