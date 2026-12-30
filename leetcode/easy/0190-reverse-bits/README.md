# Reverse Bits

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Reverse bits of a given 32 bits signed integer.

 

Original
C++
 **Example 1:** 

 **Input:** n = 43261596

 **Output:** 964176192

 **Explanation:** 

Integer	Binary
43261596	00000010100101000001111010011100
964176192	00111001011110000010100101000000

 **Example 2:** 

 **Input:** n = 2147483644

 **Output:** 1073741822

 **Explanation:** 

Integer	Binary
2147483644	01111111111111111111111111111100
1073741822	00111111111111111111111111111110

 

 **Constraints:** 

- `0 <= n <= 231 - 2`
- `n` is even.

 

 **Follow up:** If this function is called many times, how would you optimize it?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.1 MB (beats 67.58%)  
**Submitted:** 2026-12-30T10:38:33.021Z  

```cpp
class Solution {
public:
    int reverseBits(int n)
    {
        int res=0;
        int i=32;
        int j=1;
        while(i--)
        {
            if((n&j)!=0)
            {
                res=res|(1u<<i);
            }
            j<<=1;
        }
        return res;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reverse-bits/)