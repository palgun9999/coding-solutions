#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int n,h;
	cin>>n>>h;
	vector<int> B(n);
	int res=0;
	for(int i=0;i<n;i++)
	{
		cin>>B[i];
		if(B[i]>h)
		{
			res+=2;
		}
		else
		{
			res++;
		}
	}
	cout<<res;
	return 0;
}