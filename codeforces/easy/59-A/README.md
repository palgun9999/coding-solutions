# Word

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Beta%20Round%2055%20(Div.%202)-orange)

## Problem

A. Word
 **time limit per test:** 2 seconds
 **memory limit per test:** 256 megabytes

Vasya is very upset that many people on the Net mix uppercase and lowercase letters in one word. That's why he decided to invent an extension for his favorite browser that would change the letters' register in every word so that it either only consisted of lowercase letters or, vice versa, only of uppercase ones. At that as little as possible letters should be changed in the word. For example, the word HoUse must be replaced with house, and the word ViP — with VIP. If a word contains an equal number of uppercase and lowercase letters, you should replace all the letters with lowercase ones. For example, maTRIx should be replaced by matrix. Your task is to use the given method on one given word.

Input

The first line contains a word *s* — it consists of uppercase and lowercase Latin letters and possesses the length from 1 to 100.

Output

Print the corrected word *s*. If the given word *s* has strictly more uppercase letters, make the word written in the uppercase register, otherwise - in the lowercase one.

Examples
input
Copy
```
HoUse

```
output
Copy
```
house

```
input
Copy
```
ViP

```
output
Copy
```
VIP

```
input
Copy
```
maTRIx

```
output
Copy
```
matrix

```

## Solution

**Language:** C++  
**Runtime:** 92 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-26T06:37:53.663Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s;
	cin>>s;
	int up=0,lo=0;
	for(int i=0;i<s.size();i++)
	{
		if(isupper(s[i]))
		{
			up++;
		}
		else
		{
			lo++;
		}
	}
	if(up>lo)
	{
		transform(s.begin(),s.end(),s.begin(),::toupper);
	}
	else
	{
		transform(s.begin(),s.end(),s.begin(),::tolower);
	}
	cout<<s;
	return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)