# Three Piles

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%201134%20(Div.%204)-orange)

## Problem

A. Three Piles
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

There are three piles of stones. The first pile contains $a$ stones, the second pile contains $b$ stones, and the third pile contains $c$ stones.

You must make exactly one move: take one stone from one of the piles and put it on one of the other two piles. You cannot skip this move, and you cannot make more than one move.

Determine whether you can make this move so that all three piles contain the same number of stones.

Input

Each test contains multiple test cases. The first line contains the number of test cases $t$ ($1 \le t \le 1000$). The description of the test cases follows.

The only line of each test case contains three integers $a$, $b$, and $c$ ($1 \le a \le b \le c \le 10$) — the numbers of stones in the first, second, and third piles.

Output

For each test case, print "YES" if you can make the move so that all three piles contain the same number of stones, and "NO" otherwise.

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive responses.

Example
input
Copy
```
6
1 2 3
2 2 2
3 4 5
1 1 4
8 9 10
3 5 7
```
output
Copy
```
YES
NO
YES
NO
YES
NO
```
Note

In the first test case, you can take a stone from the third pile and put it on the first pile. Then each pile contains $2$ stones.

In the second test case, all piles already contain the same number of stones. However, a move is mandatory, and after any move the piles no longer contain the same number of stones.

In the fourth test case, two moves would be enough to make each pile contain $2$ stones, but only one move is allowed. After any single move, the piles do not contain the same number of stones.

## Solution

**Language:** C++  
**Runtime:** 15 ms  
**Memory:** 0 KB  
**Submitted:** 2027-01-01T13:04:04.543Z  

```cpp
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		vector<int> B(3);
		for(int i=0;i<3;i++)
		{
			cin>>B[i];
		}
		sort(B.begin(),B.end());
		B[0]+=1;
		B[2]-=1;
		if(B[0]==B[1] && B[1]==B[2])
		{
			cout<<"YES"<<endl;
		}
		else
		{
			cout<<"NO"<<endl;
		}
	}
	return 0;
}
```

---

[View on Codeforces](https://codeforces.com/contest/2290/my)