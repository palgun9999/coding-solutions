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