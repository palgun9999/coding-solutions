class Solution 
{
    public:
        string addBinary(string a, string b) 
        {
            string ans;
            int c=0;
            //reverse(a.begin(),a.end());
            //reverse(b.begin(),b.end());
            int i=a.size()-1;
            int j=b.size()-1;
            while(i>=0 || j>=0 || c==1)
            {
                if(i>=0)
                {
                    c+=a[i--]-'0';
                }
                if(j>=0)
                {
                    c+=b[j--] - '0';
                }
                ans+=c%2 +'0';
                c/=2;
            }
            reverse(begin(ans),end(ans));
            return ans;
        }
};