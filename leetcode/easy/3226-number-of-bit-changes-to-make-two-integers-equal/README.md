# Number of Bit Changes to Make Two Integers Equal

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given two positive integers `n` and `k`.

You can choose **any** bit in the **binary representation** of `n` that is equal to 1 and change it to 0.

Return the *number of changes* needed to make `n` equal to `k`. If it is impossible, return -1.

 

Original
C++
 **Example 1:** 

 **Input:** n = 13, k = 4

 **Output:** 2

 **Explanation:** Initially, the binary representations of `n` and `k` are `n = (1101)2` and `k = (0100)2`. We can change the first and fourth bits of `n`. The resulting integer is `n = (**0** 10 **0**)2 = k`.

 **Example 2:** 

 **Input:** n = 21, k = 21

 **Output:** 0

 **Explanation:** `n` and `k` are already equal, so no changes are needed.

 **Example 3:** 

 **Input:** n = 14, k = 13

 **Output:** -1

 **Explanation:** It is not possible to make `n` equal to `k`.

 

 **Constraints:** 

- `1 <= n, k <= 106`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.5 MB (beats 20.99%)  
**Submitted:** 2026-12-31T00:58:19.118Z  

```cpp
class Solution {
public:
    int minChanges(int n, int k) 
    {
        int res=0;
        int i=1;
        while(n!=k && i!=0)  
        {
            if((n&i)==0 && (k&i)!=0)
            {
                res=-1;
                break;
            }
            else if((n&i)!=0 && (k&i)==0)
            {
                n=(n^i);
                res++;
            } 
            i<<=1;
        } 
        return res;  
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/number-of-bit-changes-to-make-two-integers-equal/)