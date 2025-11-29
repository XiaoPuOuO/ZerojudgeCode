#include <iostream>

using namespace std;

char data[101][101];
int numdata[101][101];

int posx[8]={1, 1, 0, -1, -1, -1, 0, 1},
posy[8]={0, 1, 1, 1, 0, -1, -1, -1};

void dfs(int x, int y, int m, int n)
{
    numdata[y][x] = 1;

    for(int i = 0; i < 8; i++)
    {
        if(!(y+posy[i] < 0 || y+posy[i] > m || x+posx[i] < 0 || x+posx[i] > n || data[y+posy[i]][x+posx[i]] != '@' || numdata[y+posy[i]][x+posx[i]] == 1))
        {
            dfs(x+posx[i], y+posy[i], m, n);
        }
    }
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int m, n;
    while(cin >> m >> n)
    {
        if(m == n && m == 0){ break; }
        int total=0;

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                cin >> data[i][j];
                numdata[i][j] = 0;
            }
        }

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(data[i][j] == '@' && numdata[i][j] == 0)
                {
                    dfs(j, i, m, n);
                    total++;
                }
            }
        }
        cout << total << "\n";
    }
}
