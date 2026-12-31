# Blue Candies Only

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%201144%20(Div.%202)-orange)

## Problem

A. Blue Candies Only
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

Mia only likes blue candies. Unfortunately, her candy machine seems to be malfunctioning.

There are $n$ candies arranged in a row, numbered from $1$ to $n$ from left to right. Each candy is either red or blue. Their initial colors are described by a string $s$ of length $n$:

- If $s_i =$ R, candy $i$ is red.
- If $s_i =$ B, candy $i$ is blue.

In one operation, Mia chooses two candies that are currently adjacent and replaces them with one new candy:

- If both chosen candies are blue, the new candy is red.
- Otherwise, the new candy is blue.

The chosen pair is merged into a single candy of the resulting color. The relative order of all other candies remains unchanged.

Mia may perform any number of operations, possibly zero, and may stop at any time. She wants all remaining candies to be blue.

Determine the maximum number of candies she can have left. It can be shown that this is always possible.

Input

Each test contains multiple test cases. The first line contains the number of test cases $t$ ($1 \le t \le 100$). The description of the test cases follows.

The first line of each test case contains a single integer $n$ ($2 \le n \le 100$) — the initial number of candies.

The second line of each test case contains a string $s$ of length $n$, consisting only of R and B, describing the initial colors.

Output

For each test case, print a single integer — the maximum possible number of remaining candies if all of them must be blue.

Example
input
Copy
```
8
2
BB
2
RB
4
BBBB
2
RR
3
RRB
3
RBR
5
RRRRR
8
RRRBBRRB
```
output
Copy
```
2
1
4
1
2
1
2
5
```
Note

In the second test case, Mia merges the red candy and the blue candy into one blue candy, so the answer is $1$.

In the third test case, all candies are already blue, so Mia can perform no operations and keep all $4$ candies.

In the fifth test case, Mia can merge the first two red candies to obtain BB, leaving $2$ blue candies.

In the sixth test case, Mia can obtain a single blue candy after two operations. It can be shown that this is optimal.

## Solution

**Language:** C++  
**Runtime:** 31 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-31T04:32:21.601Z  

```cpp
#include<iostream>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		int n;
		cin>>n;
		string s;
		cin>>s;
		int r=0,b=0;
		for(int i=0;i<n;i++)
		{
			if(s[i]=='R')
			{
				r++;
			}
			else
			{
				b++;
				r=0;
			}
			if(r==2)
			{
				b++;
				r-=2;
			}
		}
		cout<<b<<endl;
	}
	return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)