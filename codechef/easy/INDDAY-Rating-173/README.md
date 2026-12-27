# INDDAY - Rating 173

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Independence Day

India's independency day is on the $15^{th}$ of August. You are given a date $X$ August, and must find how many days are left for the independence day.

If the independence day has passed already, print $-1$ instead.

### Input Format
- The first and only line of input contains a single integer $X$ - the date in August.
### Output Format

Output the number of days left for independence day or $-1$ if it has already passed.

### Constraints
- $1 \le X \le 31$
### Sample 1:
Input
Output
```
1

```
```
14

```
### Explanation:

There are still $14$ days left for Independence day.

### Sample 2:
Input
Output
```
15

```
```
0

```
### Explanation:

$15^{th}$ August is the Independence day itself, hence the answer is $0$.

### Sample 3:
Input
Output
```
17

```
```
-1

```
### Explanation:

Independence day has already passed.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-27T06:24:28.750Z  

```cpp
#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int x;
    cin>>x;
    if(x>15)
    {
        cout<<-1;
    }
    else
    {
        cout<<15-x;
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/INDDAY)