# Add Binary

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two binary strings `a` and `b`, return  *their sum as a binary string*.

 

Original
C++
 **Example 1:** 

```
Input: a = "11", b = "1"
Output: "100"

```

 **Example 2:** 

```
Input: a = "1010", b = "1011"
Output: "10101"

```

 

 **Constraints:** 

- 1 <= a.length, b.length <= 104
- a and b consist only of '0' or '1' characters.
- Each string does not contain leading zeros except for the zero itself.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.8 MB (beats 76.96%)  
**Submitted:** 2026-12-09T05:55:29.514Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/add-binary/)