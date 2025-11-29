#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    double x, y;
    while(cin >> x >> y)
    {
        double positionX[4], positionY[4], pointX[4], pointY[4];
        int xidx, yidx;
        positionX[0] = x;
        positionY[0] = y;
        for(int i = 1; i < 4; i++)
        {
            cin >> positionX[i] >> positionY[i];
        }
        for(int i = 0; i < 4; i++)
        {
            for(int j = i+1; j < 4; j++)
            {
                if(positionX[i] == positionX[j] && positionY[i] == positionY[j])
                {
                    xidx = i;
                    yidx = j;
                }
            }
        }
        pointX[1] = positionX[xidx];
        pointY[1] = positionY[yidx];

        bool b=true;
        for(int i = 0; i < 4; i++)
        {
            if(i != xidx && i != yidx)
            {
                if(b)
                {
                    pointX[0] = positionX[i];
                    pointY[0] = positionY[i];
                    b = false;
                } else {
                    pointX[2] = positionX[i];
                    pointY[2] = positionY[i];
                }
            }
        }
        pointX[3] = pointX[1] + (pointX[0]-pointX[1]) + (pointX[2]-pointX[1]);
        pointY[3] = pointY[1] + (pointY[0]-pointY[1]) + (pointY[2]-pointY[1]);

        cout << fixed << setprecision(3) << pointX[3] << " " << fixed << setprecision(3) << pointY[3] << "\n";

    }
}
