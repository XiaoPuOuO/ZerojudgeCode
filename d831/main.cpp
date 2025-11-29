#include <iostream>
#include <map>
#include <algorithm>

using namespace std;

int data[1000001];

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
    int n, m;
    while(cin >> n >> m)
    {
        for(int i = 0; i < n; i++)
        {
            data[i]=i;
        }
        for(int i = 0; i < m; i++)
        {
            int a, b;
            cin >> a >> b;
            int ba = dfind(a), bb = dfind(b);
            data[bb]=ba;
        }
        int maxc=0;
        map<int, int> cd;
        for(int i = 0; i < n; i++)
        {
            int t = dfind(data[i]);
            cd[t]++;
            maxc = max(cd[t], maxc);
        }
        cout << maxc << "\n";
    }
}
