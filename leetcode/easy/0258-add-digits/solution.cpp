int dc(int num)
{
    int res=0;
    while(num>0)
    {
        res++;
        num/=10;
    }
    return res;
}
int adddig(int num)
{
    int res=0;
    while(num>0)
    {
        int dig=num%10;
        res+=dig;
        num/=10;
    }
    return res;
}
class Solution {
public:
    int addDigits(int num)
    {
        while(dc(num)>1)
        {
            num=adddig(num);
        }    
        return num;
    }
};