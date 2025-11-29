#include <iostream>
#include <climits>
#include <queue>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        int ys, xs, sy, sx, ey, ex;
        cin >> ys >> xs >> sy >> sx >> ey >> ex;
        sy--; sx--; ey--; ex--;
        char data[ys][xs];
        int walked[ys][xs];
        for(int j = 0; j < ys; j++)
        {
            for(int k = 0; k < xs; k++)
            {
                cin >> data[j][k];
                walked[j][k] = INT_MAX;
            }
        }
        queue<pair<int, int>> q;
        q.push(make_pair(sy, sx));
        walked[sy][sx] = 1;

        int posx[4]={1, 0, -1, 0}, posy[4]={0, 1, 0, -1};

        while(!q.empty())
        {
            pair<int, int> p = q.front();
            q.pop();

            for(int j = 0; j < 4; j++)
            {
                if(
                   !(
                     p.first+posy[j] < 0 ||
                     p.first+posy[j] >= ys ||
                     p.second+posx[j] < 0 ||
                     p.second+posx[j] >= xs
                     ) &&
                    data[p.first+posy[j]][p.second+posx[j]] == '0' &&
                    walked[p.first+posy[j]][p.second+posx[j]] > walked[p.first][p.second]
                   )
                {
                    q.push(make_pair(p.first+posy[j], p.second+posx[j]));
                    walked[p.first+posy[j]][p.second+posx[j]] = walked[p.first][p.second]+1;
                }
            }
        }
        if(walked[ey][ex] == INT_MAX){ cout << "0\n"; }
        else{ cout << walked[ey][ex] << "\n"; }
    }
}
