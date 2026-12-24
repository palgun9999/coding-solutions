int rev(int x)
{
    int revnum=0;
    while(x>0)
    {
        int d=x%10;
        revnum=(revnum*10)+d;
        x/=10;
    }
    return revnum;
}
class Solution {
public:
    int reverse(int x)
    {
        bool sign=true;
        if(x>0)
        {
            sign=true;
        }   
        else
        {
            sign=false;
        }
        x=abs(x);
        int res=rev(x);
        if(sign)
        {
            res=res;
        }
        else
        {
            res=(0-res);
        }
        return res;
    }
};