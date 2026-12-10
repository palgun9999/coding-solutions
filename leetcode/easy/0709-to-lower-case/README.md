# To Lower Case

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s`, return  *the string after replacing every uppercase letter with the same lowercase letter*.

 

Original
Python
 **Example 1:** 

```
Input: s = "Hello"
Output: "hello"

```

 **Example 2:** 

```
Input: s = "here"
Output: "here"

```

 **Example 3:** 

```
Input: s = "LOVELY"
Output: "lovely"

```

 

 **Constraints:** 

- 1 <= s.length <= 100
- s consists of printable ASCII characters.

## Solution

**Language:** Python  
**Runtime:** 1 ms (beats 10.70%)  
**Memory:** 12.1 MB (beats 52.25%)  
**Submitted:** 2026-12-10T04:13:53.170Z  

```py
class Solution(object):
    def toLowerCase(self, s):
        return s.lower()
```

---

[View on LeetCode](https://leetcode.com/problems/to-lower-case/)