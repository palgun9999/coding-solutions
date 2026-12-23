#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a, b, D;
        cin >> a >> b >> D;
        int d = abs(a - b);
        if(D < d)
        {
            cout << 0 << endl;
        }
        else if(D == d)
        {
            cout << d + 1 << endl;
        }
        else if((D - d) % 2 == 0)
        {
            cout << 2 << endl;
        }
        else
        {
            cout << 0 << endl;
        }
    }
    return 0;
}