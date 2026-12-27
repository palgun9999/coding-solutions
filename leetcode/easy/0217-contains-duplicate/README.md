# Contains Duplicate

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer array `nums`, return `true` if any value appears **at least twice** in the array, and return `false` if every element is distinct.

 

Original
C++
 **Example 1:** 

 **Input:** nums = [1,2,3,1]

 **Output:** true

 **Explanation:** 

The element 1 occurs at the indices 0 and 3.

 **Example 2:** 

 **Input:** nums = [1,2,3,4]

 **Output:** false

 **Explanation:** 

All elements are distinct.

 **Example 3:** 

 **Input:** nums = [1,1,1,3,3,4,3,2,4,2]

 **Output:** true

 

 **Constraints:** 

- `1 <= nums.length <= 105`
- `-109 <= nums[i] <= 109`

## Solution

**Language:** C++  
**Runtime:** 231 ms (beats 5.37%)  
**Memory:** 118 MB (beats 5.04%)  
**Submitted:** 2026-12-27T14:58:14.346Z  

```cpp
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) 
    {
        map<int,int> mp;
        for(int i=0;i<nums.size();i++)
        {
            if(mp.find(nums[i])!=mp.end())
            {
                mp[nums[i]]++;
            }
            else
            {
                mp[nums[i]]=1;
            }
        }
        bool res=false;
        for(auto i:mp)
        {
            if(i.second>1)
            {
                res=true;
                break;
            }
            else
            {
                continue;
            }
        }
        return res;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/contains-duplicate/)