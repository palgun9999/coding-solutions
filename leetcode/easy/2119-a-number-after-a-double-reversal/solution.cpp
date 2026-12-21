int rev(int n)
{
    int rev=0;
    while(n>0)
    {
        int dig=n%10;
        rev=(rev*10)+dig;
        n/=10;
    }
    return rev;
}
class Solution {
public:
    bool isSameAfterReversals(int num) 
    {
        int temp=num;
        int rev1=rev(num);
        int rev2=rev(rev1);
        return rev2==num;    
    }
};