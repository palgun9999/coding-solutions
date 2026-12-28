# Translation

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Beta%20Round%2040%20(Div.%202)-orange)

## Problem

A. Translation
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

The translation from the Berland language into the Birland language is not an easy task. Those languages are very similar: a Berlandish word differs from a Birlandish word with the same meaning a little: it is spelled (and pronounced) reversely. For example, a Berlandish word code corresponds to a Birlandish word edoc. However, making a mistake during the "translation" is easy. Vasya translated the word *s* from Berlandish into Birlandish as *t*. Help him: find out if he translated the word correctly.

Input

The first line contains word *s*, the second line contains word *t*. The words consist of lowercase Latin letters. The input data do not contain unnecessary spaces. The words are not empty and their lengths do not exceed 100 symbols.

Output

If the word *t* is a word *s*, written reversely, print YES, otherwise print NO.

Examples
input
Copy
```
code
edoc

```
output
Copy
```
YES

```
input
Copy
```
abb
aba

```
output
Copy
```
NO

```
input
Copy
```
code
code

```
output
Copy
```
NO

```

## Solution

**Language:** C++  
**Runtime:** 46 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-28T02:29:25.072Z  

```cpp
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
	string s,t;
	cin>>s>>t;
	reverse(t.begin(),t.end());
	if(s==t)
	{
		cout<<"YES";
	}
	else
	{
		cout<<"NO";
	}
	return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)