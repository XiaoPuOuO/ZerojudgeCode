#include <iostream>

using namespace std;

int n;

char data[101][101];

void dfs(int x, int y)
{
    if(x >= 0 && x < n && y >= 0 && y < n && data[y][x] == '-')
    {
        data[y][x] = '+';
        dfs(x+1, y);
        dfs(x-1, y);
        dfs(x, y+1);
        dfs(x, y-1);
    }
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> data[i][j];
        }
    }
    int x, y;
    cin >> y >> x;
    dfs(x, y);
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cout << data[i][j];
        }
        cout << "\n";
    }
}
