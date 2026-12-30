int count(int n)
{
    int res=0;
    while(n>0)
    {
        if((n&1)!=0)
        {
            res++;
        }
        n>>=1;
    }
    return res;
}
class Solution {
public:
    vector<int> countBits(int n) 
    {
        vector<int> res;
        for(int i=0;i<n+1;i++)
        {
            res.push_back(count(i));
        }   
        return res; 
    }
};