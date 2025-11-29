#include <iostream>
#include <algorithm>

using namespace std;

char data[501][501];
int visited[501][501];

int search_tar(int x, int y)
{
    if(
       x < 0 ||
       y < 0 ||
       x > 500 ||
       y > 500 ||
       visited[y][x] == 1
       )
       { return 0; }

    visited[y][x] = 1;
    if(data[y][x] == '0'){ return 0; }

    switch(data[y][x])
    {
        case 'X': return 1+search_tar(x+1, y)+search_tar(x-1, y)+search_tar(x, y+1)+search_tar(x, y-1);
        case 'I': return 1+search_tar(x, y+1)+search_tar(x, y-1);
        case 'H': return 1+search_tar(x+1, y)+search_tar(x-1, y);
        case 'L': return 1+search_tar(x+1, y)+search_tar(x, y-1);
        case '7': return 1+search_tar(x-1, y)+search_tar(x, y+1);
        case 'F': return 1+search_tar(x+1, y)+search_tar(x, y+1);
        case 'J': return 1+search_tar(x, y-1)+search_tar(x-1, y);
        default: return 0;
    }
}

int main()
{
    for(int i = 0; i < 501; i++)
    {
        for(int j = 0; j < 501; j++)
        {
            data[i][j] = '0';
            visited[i][j] = 1;
        }
    }
    ios::sync_with_stdio(0); cin.tie(0);
    int n, m, maxtotal=0;
    cin >> n >> m;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> data[i][j];
            visited[i][j] = 0;
        }
    }
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(visited[i][j] == 0)
            {
                maxtotal = max(maxtotal, search_tar(j, i));
            }
        }
    }
    cout << maxtotal;
}
