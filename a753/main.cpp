#include <iostream>

using namespace std;

int data[31][31];

int a, b, n;

int dfs(int x, int y, int target)
{
    if(x >= 0 && x < b && y >= 0 && y < a && data[y][x] == target)
    {
        data[y][x] = 0;
        int total=1;
        //cout << "x=" << x << " y=" << y << " target=" << target << "\n";
        total += dfs(x+1, y, target);
        total += dfs(x-1, y, target);
        total += dfs(x, y+1, target);
        total += dfs(x, y-1, target);
        //cout << "2 - x=" << x << " y=" << y << " target=" << target << " total=" << total << "\n";
        return total;
    } else { return 0; }

}

void findtarget(int target)
{
    int maxnum=0;
    for(int i = 0; i < a; i++)
    {
        for(int j = 0; j < b; j++)
        {
            if(data[i][j] == target)
            {
                //cout << "j=" << j << " i=" << i << " target=" << target << "\n";
                maxnum = max(maxnum, dfs(j, i, target));
            }
        }
    }
    if(maxnum >= 2){ cout << maxnum << "\n"; } else { cout << "0\n"; }
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    cin >> a >> b;
    for(int i = 0; i < a; i++)
    {
        for(int j = 0; j < b; j++)
        {
            cin >> data[i][j];
        }
    }
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        int temp;
        cin >> temp;
        findtarget(temp);
    }
}
