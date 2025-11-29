#include <iostream>
#include <algorithm>

using namespace std;

int data[10001];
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
    int n, m, q;
    cin >> n >> m >> q;
    for(int i = 0; i < n; i++)
    {
        data[i]=i;
    }
    for(int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        int ba=dfind(a);
        int bb=dfind(b);
        data[bb]=ba;
    }
    for(int i = 0; i < q; i++)
    {
        int a, b;
        cin >> a >> b;
        if(dfind(a) == dfind(b)){
            cout << ":)\n";
        } else { cout << ":(\n"; }
    }
}
