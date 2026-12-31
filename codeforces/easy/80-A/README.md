# Panoramix's Prediction

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Beta%20Round%2069%20(Div.%202%20Only)-orange)

## Problem

A. Panoramix's Prediction
 **time limit per test:** 2 seconds
 **memory limit per test:** 256 megabytes

A prime number is a number which has exactly two distinct divisors: one and itself. For example, numbers 2, 7, 3 are prime, and 1, 6, 4 are not.

The next prime number after *x* is the smallest prime number greater than *x*. For example, the next prime number after 2 is 3, and the next prime number after 3 is 5. Note that there is exactly one next prime number after each number. So 5 is not the next prime number for 2.

One cold April morning Panoramix predicted that soon Kakofonix will break free from his straitjacket, and this will be a black day for the residents of the Gallic countryside.

Panoramix's prophecy tells that if some day Asterix and Obelix beat exactly *x* Roman soldiers, where *x* is a prime number, and next day they beat exactly *y* Roman soldiers, where *y* is the next prime number after *x*, then it's time to wait for Armageddon, for nothing can shut Kakofonix up while he sings his infernal song.

Yesterday the Gauls beat *n* Roman soldiers and it turned out that the number *n* was prime! Today their victims were a troop of *m* Romans (*m*  >  *n*). Determine whether the Gauls should wait for the black day after today's victory of Asterix and Obelix?

Input

The first and only input line contains two positive integers — *n* and *m* (2 ≤  *n*  <  *m*  ≤ 50). It is guaranteed that *n* is prime.

Pretests contain all the cases with restrictions 2 ≤  *n*  <  *m*  ≤ 4.

Output

Print YES, if *m* is the next prime number after *n*, or NO otherwise.

Examples
input
Copy
```
3 5

```
output
Copy
```
YES
```
input
Copy
```
7 11

```
output
Copy
```
YES
```
input
Copy
```
7 9

```
output
Copy
```
NO
```

## Solution

**Language:** C++  
**Runtime:** 62 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-31T05:55:53.422Z  

```cpp
#include<iostream>
using namespace std;
bool isprime(int n)
{
	int c=1;
	for(int i=2;i<=n;i++)
	{
		if(n%i==0)
		{
			c++;
		}
	}
	return c==2;
}
int main()
{
	int n,m;
	cin>>n>>m;
	bool res=true;
	if(isprime(m))
	{
		for(int i=n+1;i<=m;i++)
		{
			if(isprime(i))
			{
				if(i!=m)
				{
					res=false;
				}
			}
		}
	}
	else
	{
		res=false;
	}
	if(res)
	{
		cout<<"YES";
	}
	else
	{
		cout<<"NO";
	}
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)