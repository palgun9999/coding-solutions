# Majority Element

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array `nums` of size `n`, return *the majority element*.

The majority element is the element that appears more than `⌊n / 2⌋` times. You may assume that the majority element always exists in the array.

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,2,3]
Output: 3

```

 **Example 2:** 

```
Input: nums = [2,2,1,1,1,2,2]
Output: 2

```

 

 **Constraints:** 

- `n == nums.length`
- `1 <= n <= 5 * 104`
- `-109 <= nums[i] <= 109`
- The input is generated such that a majority element will exist in the array.

 

 **Follow-up:** Could you solve the problem in linear time and in `O(1)` space?

## Solution

**Language:** C++  
**Runtime:** 5 ms (beats 20.88%)  
**Memory:** 42 MB (beats 89.36%)  
**Submitted:** 2026-12-29T00:44:07.400Z  

```cpp
class Solution {
public:
    int majorityElement(vector<int>& nums) 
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
        int max_val=0;
        int key=0;
        for(auto i:mp)
        {
            if(max_val<i.second)
            {
                max_val=i.second;
                key=i.first;
            }
        }
        return key;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/majority-element/)