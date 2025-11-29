#include <iostream>

using namespace std;

int n, m;

char data[7][7];

int dfs(int x, int y)
{
    if(x >= 0 && x < m && y >= 0 && y < n)
    {

    }
}

int main()
{
    while(cin >> n >> m)
    {
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                cin >> data[i][j];
            }
        }
    }
}
