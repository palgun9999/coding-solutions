# Reverse Integer

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a signed 32-bit integer `x`, return `x` *with its digits reversed*. If reversing `x` causes the value to go outside the signed 32-bit integer range `[-231, 231 - 1]`, then return `0`.

 **Assume the environment does not allow you to store 64-bit integers (signed or unsigned).** 

 

Original
C++
 **Example 1:** 

```
Input: x = 123
Output: 321

```

 **Example 2:** 

```
Input: x = -123
Output: -321

```

 **Example 3:** 

```
Input: x = 120
Output: 21

```

 

 **Constraints:** 

- `-231 <= x <= 231 - 1`

## Solution

**Language:** C++  
**Runtime:** 0 ms  
**Memory:** 7.8 MB  
**Submitted:** 2026-12-24T05:48:41.532Z  

```cpp
int rev(int x)
{
    int revnum=0;
    while(x>0)
    {
        int d=x%10;
        revnum=(revnum*10)+d;
        x/=10;
    }
    return revnum;
}
class Solution {
public:
    int reverse(int x)
    {
        bool sign=true;
        if(x>0)
        {
            sign=true;
        }   
        else
        {
            sign=false;
        }
        x=abs(x);
        int res=rev(x);
        if(sign)
        {
            res=res;
        }
        else
        {
            res=(0-res);
        }
        return res;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reverse-integer/)