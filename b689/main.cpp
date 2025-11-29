#include <iostream>

using namespace std;

char data[21][21];

int m, n, startx=0, starty=0;

void dfs(int x, int y, int priority)
{
    int c=0;
    data[y][x] = '#';
    if(y+1 < n && data[y+1][x] == '.'){ dfs(x, y+1, priority+1); c++; }
    if(y-1 >= 0 && data[y-1][x] == '.'){ dfs(x, y-1, priority+1); c++; }
    if(x+1 < m && data[y][x+1] == '.'){ dfs(x+1, y, priority+1); c++; }
    if(x-1 >= 0 && data[y][x-1] == '.'){ dfs(x-1, y, priority+1); c++; }
    if(c == 0){ cout << y+1 << " " << x+1 << "\n"; }
}

int main()
{
    cin >> m >> n;
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> dt[i][j];
            if(dt[i][j] == '.' && (i == 0 || j == 0 || i == m-1 || j == n-1))
            {
                starty = i; startx = j;
            }
        }
    }
    dfs(startx, starty, 1);
}
