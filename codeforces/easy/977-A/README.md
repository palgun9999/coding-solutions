# Wrong Subtraction

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20479%20(Div.%203)-orange)

## Problem

A. Wrong Subtraction
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

Little girl Tanya is learning how to decrease a number by one, but she does it wrong with a number consisting of two or more digits. Tanya subtracts one from a number by the following algorithm:

- if the last digit of the number is non-zero, she decreases the number by one;
- if the last digit of the number is zero, she divides the number by 10 (i.e. removes the last digit).

You are given an integer number $n$. Tanya will subtract one from it $k$ times. Your task is to print the result after all $k$ subtractions.

It is guaranteed that the result will be positive integer number.

Input

The first line of the input contains two integer numbers $n$ and $k$ ($2 \le n \le 10^9$, $1 \le k \le 50$) — the number from which Tanya will subtract and the number of subtractions correspondingly.

Output

Print one integer number — the result of the decreasing $n$ by one $k$ times.

It is guaranteed that the result will be positive integer number.

Examples
input
Copy
```
512 4

```
output
Copy
```
50

```
input
Copy
```
1000000000 9

```
output
Copy
```
1

```
Note

The first example corresponds to the following sequence: $512 \rightarrow 511 \rightarrow 510 \rightarrow 51 \rightarrow 50$.

## Solution

**Language:** C++  
**Runtime:** 31 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-27T04:57:03.822Z  

```cpp
#include<iostream>
using namespace std;
int main()
{
	int n,k;
	cin>>n>>k;
	while(k--)
	{
		if(n%10==0)
		{
			n/=10;
		}
		else
		{
			n--;
		}
	}
	cout<<n<<endl;
	return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)