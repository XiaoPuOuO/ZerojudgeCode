#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int data[50001];

int total=0;

int dfind(int x)
{
    if(data[x] != x)
    {
        data[x] = dfind(data[x]);
    }
    return data[x];
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n, m, c=1;
    while(cin >> n >> m)
    {
        if(n == 0 && m == 0){ break; }
        total = n;
        for(int i = 1; i <= n; i++)
        {
            data[i]=i;
        }
        for(int i = 0; i < m; i++)
        {
            int a, b;
            cin >> a >> b;
            int ba = dfind(a), bb = dfind(b);
            if(bb != ba){ data[bb] = ba; total--; }
        }
        cout << "Case " << c << ": " << total << "\n";
        c++;
    }
}
