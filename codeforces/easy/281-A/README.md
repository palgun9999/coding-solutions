# Word Capitalization

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20172%20(Div.%202)-orange)

## Problem

A. Word Capitalization
 **time limit per test:** 2 seconds
 **memory limit per test:** 256 megabytes

Capitalization is writing a word with its first letter as a capital letter. Your task is to capitalize the given word.

Note, that during capitalization all the letters except the first one remains unchanged.

Input

A single line contains a non-empty word. This word consists of lowercase and uppercase English letters. The length of the word will not exceed 103.

Output

Output the given word after capitalization.

Examples
input
Copy
```
ApPLe

```
output
Copy
```
ApPLe

```
input
Copy
```
konjac

```
output
Copy
```
Konjac

```

## Solution

**Language:** C++  
**Runtime:** 92 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-23T10:55:07.458Z  

```cpp
#include<iostream>
using namespace std;
int main()
{
	string s;
	cin>>s;
	s[0]=toupper(s[0]);
	cout<<s;
	return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)