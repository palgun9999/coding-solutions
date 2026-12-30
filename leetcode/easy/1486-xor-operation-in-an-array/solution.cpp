class Solution {
public:
    int xorOperation(int n, int start)
    {
        vector<int> B;
        for(int i=0;i<n;i++)
        {
            B.push_back(start+2*i);
        }    
        int res=0;
        for(int i=0;i<n;i++)
        {
            res=res^B[i];
        }
        return res;
    }
};