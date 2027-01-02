class Solution {
public:
    int secondHighest(string s) 
    {
        vector<int> B;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='0' && s[i]<='9')
            {
                int x=s[i]-'0';
                if(find(B.begin(),B.end(),x)==B.end())
                {
                    B.push_back(x);
                }
            }
        }
        sort(B.rbegin(),B.rend());
        if(B.size()<2)
        {
            return -1;
        }
        else
        {
            return B[1];
        }
    }
};