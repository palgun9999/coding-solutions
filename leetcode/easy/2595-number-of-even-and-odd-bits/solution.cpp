class Solution {
public:
    vector<int> evenOddBit(int n) 
    {
        vector<int> res;
        int ev=0,od=0;
        int i=0;
        while(n>0)
        {
            i++;
            if(i%2==1)
            {
                if((n&1)==1)
                {
                    ev+=1;
                }
            }
            else
            {
                if((n&1)==1)
                {
                    od++;
                }
            }
            
            n>>=1;
        }    
        res.push_back(ev);
        res.push_back(od);
        return res;
    }
};