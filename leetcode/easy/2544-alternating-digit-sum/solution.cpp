int rev(int n)
{
    int res=0;
    while(n>0)
    {
        int d=n%10;
        res=(res*10)+d;
        n/=10;
    }
    return res;
}
class Solution {
public:
    int alternateDigitSum(int n) 
    {
        bool flag=true;
        int res=0;
        n=rev(n);
        while(n>0)
        {
            int dig=n%10;
            if(flag)
            {
                res+=dig;
                flag=false;
            }
            else
            {
                res-=dig;
                flag=true;
            }
            n/=10;
        }    
        return res;
    }
};