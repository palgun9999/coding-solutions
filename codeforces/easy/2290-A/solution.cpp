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