class Solution {
public:
    int commonFactors(int a, int b)
    {
        int res=0;
        int maxe=min(a,b);
        for(int i=1;i<=maxe;i++)
        {
            if(a%i==0 && b%i==0)
            {
                res++;
            }
        }    
        return res;
    }
};