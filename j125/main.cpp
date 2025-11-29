#include <iostream>
#include <climits>
#include <queue>
#include <cmath>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;

    int data[n][n], maxr=0, minr=0, ans=0;

    int posx[4]={1, 0, -1, 0}, posy[4]={0, 1, 0, -1};

    for(int i =0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>data[i][j];
            maxr =  max(maxr, data[i][j]);
        }
    }
    while(maxr != minr)
    {
        int mid=(maxr+minr)/2;
        int walked[n][n];

        for(int i =0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            { walked[i][j] = 0; }
        }

        queue<pair<int, int>> q;

        q.push(make_pair(0, 0));
        walked[0][0]=0;

        while(!q.empty())
        {
            pair<int, int> p =q.front();
            q.pop();

            for(int i = 0; i < 4; i++)
            {
                if((p.first+posy[i] >= 0 && p.first+posy[i] < n && p.second+posx[i] >= 0 && p.second+posx[i] < n) &&
                    walked[p.first+posy[i]][p.second+posx[i]] == 0 &&
                    abs(data[p.first+posy[i]][p.second+posx[i]]-data[p.first][p.second]) <= mid)
                    {
                        walked[p.first+posy[i]][p.second+posx[i]] = walked[p.first][p.second]+1;
                        q.push(make_pair(p.first+posy[i], p.second+posx[i]));
                    }
            }
        }

        if(walked[n-1][n-1] != 0)
        {
            ans = walked[n-1][n-1];
            maxr = mid;
        } else {
            minr = mid+1;
        }
    }
    cout << maxr << "\n" << ans << "\n";
}
