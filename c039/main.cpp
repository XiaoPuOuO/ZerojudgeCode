#include <iostream>
#include <algorithm>

using namespace std;

long long int getcn(int n)
{
    if(n == 1){ return 1; }
    else if(n%2){ return 1+getcn(3*n+1); }
    else{ return 1+getcn(n/2); }
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int i, j;
    while(cin >> i >> j)
    {
        long long int maxn=0;
        for(int a = min(i, j); a <= max(i, j); a++)
        {
            maxn = max(maxn, getcn(a));
        }
        cout << i << " " << j << " " << maxn << "\n";
    }
}
