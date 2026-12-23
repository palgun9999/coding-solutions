#include<iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int a=0,b=0;
	while(n--)
	{
		int as,bs;
		cin>>as>>bs;
		if(as>bs)
		{
			a++;
		}
		else if(as<bs)
		{
			b++;
		}
	}
	if(a==b)
	{
		cout<<"Friendship is magic!^^"<<endl;
	}
	else if(a>b)
	{
		cout<<"Mishka"<<endl;
	}
	else
	{
		cout<<"Chris"<<endl;
	}
	return 0;
}