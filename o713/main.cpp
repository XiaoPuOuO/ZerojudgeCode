#include <iostream>
#include <queue>
#include <cmath>
#include <cstring>

using namespace std;

typedef struct tempSt{
    int x, y, t;
    tempSt(int x,int y,int t):x(x),y(y),t(t){}
}_tempSt;

int m, n, q, r, c;
int data[501][501];

int dx[4]={0, 1, 0, -1}, dy[4]={-1, 0, 1, 0};

int bfs(int y, int x, int t)
{
    int total = 1;
    int steps[m][n];
    memset(steps, 0, sizeof(steps));
    queue<tempSt> qu;

    qu.push(tempSt(x,y,t));
    steps[y][x] = t+1;

    while(!qu.empty())
    {
        tempSt tempStp = qu.front();
        qu.pop();
        int pt = tempStp.t;
        if(pt == 0){ continue; }

        for(int i = 0; i < 4; i++)
        {
            int nx=tempStp.x+dx[i], ny=tempStp.y+dy[i];
            if(nx >= 0 && nx < n && ny >= 0 && ny < m && data[ny][nx] != -1) {
                int next= max(data[ny][nx], pt-1);
                if(steps[ny][nx]-1 < next)
                {
                    if(!steps[ny][nx]) { total++; }
                    steps[ny][nx] = next+1;
                    qu.push(tempSt(nx,ny,next));
                }
            }
        }
    }
    return total;
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> m >> n >> q;
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> data[i][j];
            if(data[i][j] == -2)
            {
                r = i;
                c = j;
            }
        }
    }

    int left = 1, right = m*n, answer = -1;
    while (left <= right)
    {
        int mid = (left + right) / 2;
        int nc = bfs(r, c, mid);
        if (nc >= q)
        {
            answer = mid;
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }
    cout << answer << "\n";
}
