# Three Divisors

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `n`, return `true` *if* `n` *has **exactly three positive divisors**. Otherwise, return* `false`.

An integer `m` is a **divisor** of `n` if there exists an integer `k` such that `n = k * m`.

 

Original
C++
 **Example 1:** 

```
Input: n = 2
Output: false
Explantion: 2 has only two divisors: 1 and 2.

```

 **Example 2:** 

```
Input: n = 4
Output: true
Explantion: 4 has three divisors: 1, 2, and 4.

```

 

 **Constraints:** 

- `1 <= n <= 104`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 7.9 MB (beats 5.99%)  
**Submitted:** 2026-12-17T04:23:21.400Z  

```cpp
class Solution {
public:
    bool isThree(int n) 
    {
        int c=0;
        for(int i=1;i<=n;i++)
        {
            if(n%i==0)
            {
                c++;
            }
            if(c>3)
            {
                break;
            }
        }
        return c==3;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/three-divisors/)