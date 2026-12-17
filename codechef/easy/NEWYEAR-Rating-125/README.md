# NEWYEAR - Rating 125

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Happy New Year!

Currently, it is $X:00$ hours on December $31^{st}$ and you are wondering how many hours are left till midnight.

For the purposes of this problem, we use a $24$ hour system. So, $X$ can range from $0$ to $23$, and you need to tell the number of hours left till $00:00$ of the next day.

### Input Format
- The first and only line of input contains a single integer $X$.
### Output Format

For each test case, output on a new line the number of hours left till midnight

### Constraints
- $0 \le X \le 23$
### Sample 1:
Input
Output
```
0

```
```
24
```
### Explanation:

Right now, its $\text{00:00}$ or $12$ AM on $31^{st}$ December. That means a whole day, i.e. $24$ hours is left till the new year.

### Sample 2:
Input
Output
```
23

```
```
1
```
### Explanation:

It is $\text{23:00}$ or $11$ PM. Only $1$ hour is left!

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T01:33:06.105Z  

```cpp
#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int x;
    cin>>x;
    cout<<abs(24-x)<<endl;
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/NEWYEAR)