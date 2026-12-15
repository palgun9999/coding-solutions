# Longest Subsequence With Prime Differences I

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer array `nums`.

A **subsequence** of `nums` is called **good** if the difference between the **indices** of every pair of **adjacent** elements in the subsequence is a **prime number**.

In other words, if a subsequence is `[nums[i1], nums[i2],..., nums[ik]]`, where `i1 < i2 <... < ik`, then `ij - ij-1` must be prime for every `2 <= j <= k`.

A subsequence consisting of a single element is always considered good.

Return the length of the **longest good subsequence** of `nums`.

 

Original
C++
 **Example 1:** 

 **Input:** nums = [5,20,11]

 **Output:** 2

 **Explanation:** 

- One of the longest good subsequences of `nums` is `[5, 11]`.
- The selected elements are at indices 0 and 2.
- The difference between their indices is `2 - 0 = 2`, which is prime.
- Thus, the answer is 2.

 **Example 2:** 

 **Input:** nums = [12,5,10,13,15,6]

 **Output:** 3

 **Explanation:** 

- One of the longest good subsequences of `nums` is `[12, 13, 6]`.
- The selected elements are at indices 0, 3, and 5.
- The differences between adjacent indices are `3 - 0 = 3` and `5 - 3 = 2`, both of which are prime.
- Thus, the answer is 3.

 

 **Constraints:** 

- `2 <= nums.length <= 100`
- `1 <= nums[i] <= 100`

## Solution

**Language:** C++  
**Runtime:** 5 ms (beats 26.67%)  
**Memory:** 32.5 MB (beats 26.78%)  
**Submitted:** 2026-12-15T15:24:08.411Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/longest-subsequence-with-prime-differences-i/)