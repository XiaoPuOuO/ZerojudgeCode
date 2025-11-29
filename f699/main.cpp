#include <iostream>
#include <climits>
#include <queue>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int y, x;
    cin >> y >> x;
    int data[y][x], walked[y][x];
    for(int i = 0; i < y; i++)
    {
        for(int j = 0; j < x; j++)
        {
            cin >> data[i][j];
            walked[i][j] = INT_MAX;
        }
    }
    queue<pair<int, int>> q;
    q.push(make_pair(0, 0));
    walked[0][0] = 0;
    int posx[4]={1, 0, -1, 0}, posy[4]={0, 1, 0, -1};
    while(!q.empty())
    {
        pair<int, int> p = q.front();
        q.pop();

        for(int i = 0; i < 4; i++)
        {
            int ty=p.first+posy[i], tx=p.second+posx[i];
            if(!(ty < 0 || ty >= y || tx < 0 || tx >= x) &&
                data[ty][tx] != 2 &&
                walked[ty][tx] > walked[p.first][p.second]
               )
            {
                q.push(make_pair(ty, tx));
                walked[ty][tx] = walked[p.first][p.second]+1;
            }
        }
    }
    vector<int> vec;
    for(int i = 0; i < y; i++)
    {
        for(int j = 0; j < x; j++)
        {
            if(data[i][j] == 1 && walked[i][j] != INT_MAX)
            {
                vec.push_back(walked[i][j]);
            }
        }
    }
    if(!vec.empty())
    {
        sort(vec.begin(), vec.end());
        for(int i : vec){ cout << i << "\n"; }
    } else {
        cout << "¹Åªo¡I\n";
    }

}
