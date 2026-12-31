class Solution {
public:
    int minChanges(int n, int k) 
    {
        int res=0;
        int i=1;
        while(n!=k && i!=0)  
        {
            if((n&i)==0 && (k&i)!=0)
            {
                res=-1;
                break;
            }
            else if((n&i)!=0 && (k&i)==0)
            {
                n=(n^i);
                res++;
            } 
            i<<=1;
        } 
        return res;  
    }
};