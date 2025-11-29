#include <iostream>
#include <algorithm>

using namespace std;

char data[1005][1005];

int numdata[1005][1005];

int c=0;

int posx[4]={1, 0, -1, 0}, posy[4]={0, 1, 0, -1};

int dfs(int n, int m, int x, int y)
{
    c++;
    numdata[y][x] = c;

    for(int i = 0; i < 4; i++)
    {
        if(!(y+posy[i] < 0 || y+posy[i] > n || x+posx[i] < 0 || x+posx[i] > m || data[y+posy[i]][x+posx[i]] != 'W' || numdata[y+posy[i]][x+posx[i]] >= 1))
        {
            dfs(n, m, x+posx[i], y+posy[i]);
        }
    }
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n, m;
    cin >> n >> m;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> data[i][j];
            numdata[i][j] = 0;
        }
    }
    int maxw=0, minw=9999, total=0;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(data[i][j] == 'W' && numdata[i][j] == 0)
            {
                dfs(n, m, j, i);
                maxw = max(maxw, c);
                minw = min(minw, c);
                total++;
                c = 0;
            }
        }
    }
    if(!total){ minw = 0; }
    cout << maxw << " " << minw << " " << total << "\n";
}
