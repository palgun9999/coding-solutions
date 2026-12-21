int bitc(int num)
{
    int res=0;
    int c=1;
    while(num>0)
    {
        int dig=num%10;
        if(dig==6 && c>0)
        {
            res=(res*10)+9;
            c--;
            num/=10;
            continue;
        }
        res=(res*10)+dig;
        num/=10;
    }
    return res;
}
int revn(int num)
{
    int rev=0;
    while(num>0)
    {
        int dig=num%10;
        rev=(rev*10)+dig;
        num/=10;
    }
    return rev;
}
class Solution {
public:
    int maximum69Number (int num)
    {
        int temp=num;
        int rev=revn(num);
        int res=bitc(rev);
        return res;    
    }
};