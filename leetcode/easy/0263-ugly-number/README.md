# Ugly Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

An **ugly number** is a *positive* integer which does not have a prime factor other than 2, 3, and 5.

Given an integer `n`, return `true` *if* `n` *is an **ugly number***.

 

Original
C++
 **Example 1:** 

```
Input: n = 6
Output: true
Explanation: 6 = 2 × 3

```

 **Example 2:** 

```
Input: n = 1
Output: true
Explanation: 1 has no prime factors.

```

 **Example 3:** 

```
Input: n = 14
Output: false
Explanation: 14 is not ugly since it includes the prime factor 7.

```

 

 **Constraints:** 

- `-231 <= n <= 231 - 1`

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 7.65%)  
**Memory:** 7.9 MB (beats 36.90%)  
**Submitted:** 2026-12-24T05:36:38.853Z  

```cpp
class Solution {
public:
    bool isUgly(int n) 
    {
        if(n==0) return false;
        bool ok=false;
        while(n%2==0)
        {
            n/=2;
        }
        if(n==1)
        {
            ok=true;
            return true;
        }
        while(n%3==0)
        {
            n/=3;
        }
        if(n==1)
        {
            ok=true;
            return true;
        }
        while(n%5==0)
        {
            n/=5;
        }
        if(n==1)
        {
            ok=true;
            return true;
        }
        if(!ok) return false;
        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/ugly-number/)