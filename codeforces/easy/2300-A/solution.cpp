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