# GAMBLING - Rating 153

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Gambling

Despite everyone's advice, Chef has decided to gamble away his money.

Today he chose a dice game to bet on. Chef will roll $2$ die one after the other, and Chef wins if and only if the sum of the $2$ dice rolls is exactly $7$.

The die are standard fair $6$-faced, with numbers $1$ through $6$ written on the sides.

Chef's first roll turned up to be the number $A$. What number does Chef need on his second roll to win the game? It can be proven that this number exists and is unique.

### Input Format
- The first and only line of input contains a single integer $A$.
### Output Format

Output the required dice roll on the $2^{nd}$ dice for Chef to win the game.

### Constraints
- $1 \le A \le 6$
### Sample 1:
Input
Output
```
1

```
```
6

```
### Explanation:

Chef got a $1$ on his first roll, so he needs $7 - 1 = 6$ on his second roll.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T10:06:10.885Z  

```cpp
#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int a;
    cin>>a;
    cout<<7-a<<endl;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/GAMBLING)