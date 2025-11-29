#include <iostream>

using namespace std;

int main()
{
    int h, w, n;
    cin >> h >> w >> n;
    int Data[h][w];
    for(int i = 0; i < h; i++)
    {
        for(int j = 0; j < w; j++)
        {
            Data[i][j] = 0;
        }
    }
    int r, c, t, x;
    for(int i = 0; i < n; i++)
    {
        cin >> r >> c >> t >> x;
        Data[r][c] += x;
        for(int j = 1; j <= t; j++)
        {
            if(c+j < w){ Data[r][c+j] += x;}
            if(c-j >= 0){ Data[r][c-j] += x;}
        }
        for(int j = 1; j <= t; j++)
        {
            if(r+j < h)
            {
                Data[r+j][c] += x;
                for(int k = 1; k <= t-j; k++)
                {
                    if(c+k < w)
                    {
                        Data[r+j][c+k] += x;
                    }
                    if(c-k >= 0)
                    {
                        Data[r+j][c-k] += x;
                    }
                }
            }
            if(r-j >= 0)
            {
                Data[r-j][c] += x;
                for(int k = 1; k <= t-j; k++)
                {
                    if(c+k < w)
                    {
                        Data[r-j][c+k] += x;
                    }
                    if(c-k >= 0)
                    {
                        Data[r-j][c-k] += x;
                    }
                }
            }

        }
    }
    for(int i = 0; i < h; i++)
    {
        for(int j = 0; j < w; j++)
        {
            cout << Data[i][j] << " ";
        }
        cout << "\n";
    }
}
