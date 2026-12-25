# Alternating Digit Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a positive integer `n`. Each digit of `n` has a sign according to the following rules:

- The **most significant digit** is assigned a **positive** sign.
- Each other digit has an opposite sign to its adjacent digits.

Return *the sum of all digits with their corresponding sign*.

 

Original
C++
 **Example 1:** 

```
Input: n = 521
Output: 4
Explanation: (+5) + (-2) + (+1) = 4.

```

 **Example 2:** 

```
Input: n = 111
Output: 1
Explanation: (+1) + (-1) + (+1) = 1.

```

 **Example 3:** 

```
Input: n = 886996
Output: 0
Explanation: (+8) + (-8) + (+6) + (-9) + (+9) + (-6) = 0.

```

 

 **Constraints:** 

- `1 <= n <= 109`

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 8.76%)  
**Memory:** 7.9 MB (beats 40.76%)  
**Submitted:** 2026-12-25T14:37:57.771Z  

```cpp
int rev(int n)
{
    int res=0;
    while(n>0)
    {
        int d=n%10;
        res=(res*10)+d;
        n/=10;
    }
    return res;
}
class Solution {
public:
    int alternateDigitSum(int n) 
    {
        bool flag=true;
        int res=0;
        n=rev(n);
        while(n>0)
        {
            int dig=n%10;
            if(flag)
            {
                res+=dig;
                flag=false;
            }
            else
            {
                res-=dig;
                flag=true;
            }
            n/=10;
        }    
        return res;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/alternating-digit-sum/)