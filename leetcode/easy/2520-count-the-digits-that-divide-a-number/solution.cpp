class Solution {
public:
    int countDigits(int num) 
    {
        int c=0;
        int temp=num;
        while(temp>0)
        {
            int dig=temp%10;
            if(num%dig==0)
            {
                c++;
            }
            temp/=10;
        }    
        return c;
    }
};