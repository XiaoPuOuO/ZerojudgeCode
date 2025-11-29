#include <bits/stdc++.h>

using namespace std;

queue<pair<int, int>> q;

int main()
{
    int n;
    cin >> n;
    int walked[n][n];
    char data[n][n];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            walked[i][j] = INT_MAX;
            cin >> data[i][j];
        }
    }
    q.push(make_pair(1, 1));
    walked[1][1] = 1;
    int posx[4]={1, 0, -1, 0}, posy[4]={0, 1, 0, -1};
    while(!q.empty())
    {
        pair<int, int> position = q.front();
        q.pop();
        for(int i = 0; i < 4; i++)
        {
            if(data[position.first+posx[i]][position.second+posy[i]] == '.' && walked[position.first+posx[i]][position.second+posy[i]] > walked[position.first][position.second])
            {
                q.push(make_pair(position.first+posx[i], position.second+posy[i]));
                walked[position.first+posx[i]][position.second+posy[i]] = walked[position.first][position.second]+1;
            }
        }
    }
    if(walked[n-2][n-2] != INT_MAX)
    {
        cout << walked[n-2][n-2] << "\n";
    } else {
        cout << "No solution!\n";
    }
}
