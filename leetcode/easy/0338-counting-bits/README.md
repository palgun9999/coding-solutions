# Counting Bits

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `n`, return *an array* `ans` *of length* `n + 1` *such that for each* `i` (`0 <= i <= n`) *,* `ans[i]` *is the **number of*** `1` ***'s** in the binary representation of *`i`.

Do not solve it with built-in functions (i.e., like `__builtin_popcount` in C++).

 

Original
C++
 **Example 1:** 

```
Input: n = 2
Output: [0,1,1]
Explanation:
0 --> 0
1 --> 1
2 --> 10

```

 **Example 2:** 

```
Input: n = 5
Output: [0,1,1,2,1,2]
Explanation:
0 --> 0
1 --> 1
2 --> 10
3 --> 11
4 --> 100
5 --> 101

```

 

 **Constraints:** 

- `0 <= n <= 105`

 

 **Follow up:** 

- It is very easy to come up with a solution with a runtime of `O(n log n)`. Can you do it in linear time `O(n)` and possibly in a single pass?

## Solution

**Language:** C++  
**Runtime:** 5 ms (beats 5.68%)  
**Memory:** 11.4 MB (beats 14.01%)  
**Submitted:** 2026-12-30T10:45:43.971Z  

```cpp
int count(int n)
{
    int res=0;
    while(n>0)
    {
        if((n&1)!=0)
        {
            res++;
        }
        n>>=1;
    }
    return res;
}
class Solution {
public:
    vector<int> countBits(int n) 
    {
        vector<int> res;
        for(int i=0;i<n+1;i++)
        {
            res.push_back(count(i));
        }   
        return res; 
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/counting-bits/)