class Solution {
public:
    int pivotInteger(int n) 
    {
        int res=-1;
        for(int i=1;i<=n;i++)
        {
            if((i*(i+1))/2==((i+n)*(n-i+1))/2)
            {
                res=i;
                break;
            }
        }
        return res;
    }
};