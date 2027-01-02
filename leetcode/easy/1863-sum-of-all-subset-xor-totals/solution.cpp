class Solution
{
    public:
        int subsetXORSum(vector<int>& nums) 
        {
            int sum=0;
            for(int i=0;i<(1<<nums.size());i++)
            {
                vector<int> B;
                for(int j=0;j<nums.size();j++)
                {
                    if(i&(1<<j))
                    {
                        B.push_back(nums[j]);
                    }
                }
                int xort=0;
                for(int k=0;k<B.size();k++)
                {
                    xort^=B[k];
                }
                sum+=xort;
            }
            return sum;
        }
};