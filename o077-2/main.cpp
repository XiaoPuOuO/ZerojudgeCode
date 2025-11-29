#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int h, w, n;
    cin >> h >> w >> n;
    int data[h][w];
    for(int i = 0; i < h; i++)
    {
        for(int j = 0; j < w; j++)
        {
            data[i][j] = 0;
        }
    }
    for(int i = 0; i < n; i++)
    {
        int y, x, t, x2;
        cin >> y >> x >> t >> x2;
        for(int ty = 0; ty < h; ty++)
        {
            for(int tx = 0; tx < w; tx++)
            {
                if(abs(x-tx) + abs(y-ty) <= t)
                {
                    data[ty][tx] += x2;
                }
            }
        }
    }
    for(int i = 0; i < h; i++)
    {
        for(int j = 0; j < w; j++)
        {
            cout << data[i][j] << " ";
        }
        cout << "\n";
    }
}
