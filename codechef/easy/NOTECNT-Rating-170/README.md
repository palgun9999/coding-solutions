# NOTECNT - Rating 170

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Notebook Counting

Chef has $A$ notebooks with him, each having a total of $B$ pages.

Each page has $50$ lines drawn to be written on, and you can write on both sides of the pages. Chef has to follow the drawn lines when writing. Thus, he can only write $50$ lines on the front side of the page, and $50$ lines on the back side.

What is the effective total number of lines that Chef can write across all his notebooks?

### Input Format
- The first and only line of input contains $2$ integers - $A$ and $B$.
### Output Format

For each test case, output on a new line the total number of lines Chef can write.

### Constraints
- $1 \le A \le 10$
- $1 \le B \le 100$
### Sample 1:
Input
Output
```
1 1

```
```
100

```
### Explanation:

Chef has $1$ notebook with $1$ page only. He can write $50$ lines on the front, and $50$ lines on the back side of the page, for a total of $100$ lines.

### Sample 2:
Input
Output
```
5 50

```
```
25000

```

## Solution

**Language:** Java  
**Runtime:** 0.08 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T01:02:59.403Z  

```java
import java.util.*;
import java.lang.*;
import java.io.*;
class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		Scanner sc=new Scanner(System.in);
		int a=sc.nextInt(),b=sc.nextInt();
		System.out.println(100*a*b);
		sc.close();
	}
}

```

---

[View on CodeChef](https://www.codechef.com/problems/NOTECNT)