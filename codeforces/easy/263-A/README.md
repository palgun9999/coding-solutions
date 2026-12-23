# Beautiful Matrix

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20161%20(Div.%202)-orange)

## Problem

A. Beautiful Matrix
 **time limit per test:** 2 seconds
 **memory limit per test:** 256 megabytes

You've got a 5 × 5 matrix, consisting of 24 zeroes and a single number one. Let's index the matrix rows by numbers from 1 to 5 from top to bottom, let's index the matrix columns by numbers from 1 to 5 from left to right. In one move, you are allowed to apply one of the two following transformations to the matrix:

- Swap two neighboring matrix rows, that is, rows with indexes *i* and *i*  + 1 for some integer *i* (1 ≤  *i*  < 5).
- Swap two neighboring matrix columns, that is, columns with indexes *j* and *j*  + 1 for some integer *j* (1 ≤  *j*  < 5).

You think that a matrix looks beautiful, if the single number one of the matrix is located in its middle (in the cell that is on the intersection of the third row and the third column). Count the minimum number of moves needed to make the matrix beautiful.

Input

The input consists of five lines, each line contains five integers: the *j* -th integer in the *i* -th line of the input represents the element of the matrix that is located on the intersection of the *i* -th row and the *j* -th column. It is guaranteed that the matrix consists of 24 zeroes and a single number one.

Output

Print a single integer — the minimum number of moves needed to make the matrix beautiful.

Examples
input
Copy
```
0 0 0 0 0
0 0 0 0 1
0 0 0 0 0
0 0 0 0 0
0 0 0 0 0

```
output
Copy
```
3

```
input
Copy
```
0 0 0 0 0
0 0 0 0 0
0 1 0 0 0
0 0 0 0 0
0 0 0 0 0

```
output
Copy
```
1

```

## Solution

**Language:** C++  
**Runtime:** 92 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-23T10:40:43.523Z  

```cpp
#include<iostream>
#include<vector>
using namespace std;
int main()
{
	vector<vector<int>> m(5,vector<int>(5));
	int r=0,c=0;
	for(int i=0;i<5;i++)
	{
		for(int j=0;j<5;j++)
		{
			cin>>m[i][j];
			if(m[i][j]==1)
			{
				r=i;
				c=j;
			}
		}
	}
	cout<<abs(r-2)+abs(c-2)<<endl;
	return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)