#include <iostream>
#include <vector>

using namespace std;

int n, maxnum=0;

char dt[7][7];

bool contains(vector<pair<int, int>> data, int x, int y)
{
    for(vector<pair<int, int>>::iterator ir = data.begin(); ir != data.end(); ir++)
    {
        if(ir->first == x && ir->second == y){ return true; }
    }
    return false;
}

int dfs(int x, int y, vector<pair<int, int>> data)
{
    if(x >= 0 && x < n && y >= 0 && y < n && dt[y][x] == '1' && !contains(data, x, y))
    {
        vector<pair<int, int>> data2;
        data2.push_back(make_pair(x, y));
        for(pair<int, int> p : data){ data2.push_back(p); }
        int a, b, c, d;
        a = dfs(x+1, y, data2);
        b = dfs(x-1, y, data2);
        c = dfs(x, y+1, data2);
        d = dfs(x, y-1, data2);

        return 1+max(a, max(b, max(c, d)));
    } else { return 0; }
}


int main()
{
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> dt[i][j];
        }
    }
    vector<pair<int, int>> data;
    maxnum = dfs(0, 0, data);
    cout << maxnum << "\n";
}
