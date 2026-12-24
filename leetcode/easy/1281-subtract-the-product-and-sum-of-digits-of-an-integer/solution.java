class Solution {
    public int subtractProductAndSum(int n) 
    {
        int pro=1,add=0;
        while(n>0)
        {
            int dig=n%10;
            pro=pro*dig;    //1*4
            add+=dig;
            n/=10;
        }    
        return pro-add;
    }
}