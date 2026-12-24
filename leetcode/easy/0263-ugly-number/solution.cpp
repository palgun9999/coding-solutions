class Solution {
public:
    bool isUgly(int n) 
    {
        if(n==0) return false;
        bool ok=false;
        while(n%2==0)
        {
            n/=2;
        }
        if(n==1)
        {
            ok=true;
            return true;
        }
        while(n%3==0)
        {
            n/=3;
        }
        if(n==1)
        {
            ok=true;
            return true;
        }
        while(n%5==0)
        {
            n/=5;
        }
        if(n==1)
        {
            ok=true;
            return true;
        }
        if(!ok) return false;
        return true;
    }
};