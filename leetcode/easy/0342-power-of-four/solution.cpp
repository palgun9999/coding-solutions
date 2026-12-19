bool powt(long num)
{
    int c=0;
    while(num>0)
    {
        if((num&1)==1)
        {
            c++;
        }
        num>>=1;
    }
    return c==1;
}
class Solution {
public:
    bool isPowerOfFour(int n)
    {
        if(n<0)
        {
            return false;
        }
        if(n==2 || n==3 || n==8)
        {
            return false;
        }
        long long rootv=sqrt(n);
        return powt(n) && powt(rootv);
    }
};