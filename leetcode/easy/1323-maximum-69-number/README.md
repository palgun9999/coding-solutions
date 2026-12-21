# Maximum 69 Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a positive integer `num` consisting only of digits `6` and `9`.

Return *the maximum number you can get by changing **at most** one digit (* `6` *becomes* `9` *, and* `9` *becomes* `6` *)*.

 

Original
C++
 **Example 1:** 

```
Input: num = 9669
Output: 9969
Explanation: 
Changing the first digit results in 6669.
Changing the second digit results in 9969.
Changing the third digit results in 9699.
Changing the fourth digit results in 9666.
The maximum number is 9969.

```

 **Example 2:** 

```
Input: num = 9996
Output: 9999
Explanation: Changing the last digit 6 to 9 results in the maximum number.

```

 **Example 3:** 

```
Input: num = 9999
Output: 9999
Explanation: It is better not to apply any change.

```

 

 **Constraints:** 

- `1 <= num <= 104`
- `num` consists of only `6` and `9` digits.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 7.7 MB (beats 99.50%)  
**Submitted:** 2026-12-21T08:00:11.950Z  

```cpp
int bitc(int num)
{
    int res=0;
    int c=1;
    while(num>0)
    {
        int dig=num%10;
        if(dig==6 && c>0)
        {
            res=(res*10)+9;
            c--;
            num/=10;
            continue;
        }
        res=(res*10)+dig;
        num/=10;
    }
    return res;
}
int revn(int num)
{
    int rev=0;
    while(num>0)
    {
        int dig=num%10;
        rev=(rev*10)+dig;
        num/=10;
    }
    return rev;
}
class Solution {
public:
    int maximum69Number (int num)
    {
        int temp=num;
        int rev=revn(num);
        int res=bitc(rev);
        return res;    
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-69-number/)