class Solution {
public:
    bool checkPerfectNumber(int num)
    {
        int sumnum=0;
        for(int i=1;i<num;i++)
        {
            if(num%i==0)
            {
                sumnum+=i;
            }
        }    
        return num==sumnum;
    }
};