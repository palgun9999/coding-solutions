class Solution {
public:
    int reverseBits(int n)
    {
        int res=0;
        int i=32;
        int j=1;
        while(i--)
        {
            if((n&j)!=0)
            {
                res=res|(1u<<i);
            }
            j<<=1;
        }
        return res;
    }
};