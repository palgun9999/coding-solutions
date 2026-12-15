class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) 
    {
        int n=nums.size();
        if(n<=1) return n;
        vector<bool> isprime(n+1, true);
        isprime[0] =isprime[1]=false;
        for(int p=2;p*p<=n;p++)
        {
            if(isprime[p])
            {
                for(int i=p*p;i<=n;i+=p)
                {
                    isprime[i]=false;
                }
            }
        }
        vector<int> dp(n,1);
        int maxLen=1;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<i;j++)
            {
                if(isprime[i-j])
                {
                    dp[i]=max(dp[i],dp[j]+1);        
                }
            }
            maxLen=max(maxLen,dp[i]);
        }
        return maxLen;
    }
};