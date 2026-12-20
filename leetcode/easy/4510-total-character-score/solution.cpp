class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) 
    {
        int remainglmt[26]={0};
        for(int i=0;i<chars.size();i++)
        {
            remainglmt[chars[i]-'a']=limits[i];
        }
        int totalScore=0;
        for(char c:word)
        {
            if(remainglmt[c-'a']>0)
            {
                totalScore++;
                remainglmt[c-'a']--;
            }
        }
        return totalScore;
    }
};