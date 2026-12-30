#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int n;
	cin>>n;
	vector<int> Bhar(n);
	for(int i=0;i<n;i++)
	{
		cin>>Bhar[i];
		
	}
	bool res=true;
	for(int i=0;i<n;i++)
	{
		if(Bhar[i]==1)
		{
			res=false;
			break;
		}
	}
	if(res)
	{
		cout<<"EASY";
	}
	else
	{
		cout<<"HARD";
	}
	return 0;
}