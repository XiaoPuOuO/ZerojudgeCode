#include <iostream>
#include <cstring>

using namespace std;

int cFace(int nowFace)
{
    switch(nowFace)
    {
        case 0:
            return 1;
        case 1:
            return 2;
        case 2:
            return 3;
        case 3:
            return 0;
    }
    return -1;
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n, f; //f:0代表左、1代表上、2代表右、3代表下
    string op="";
    cin >> n;
    cin >> f;
    int data[n][n];
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> data[i][j];
        }
    }
    int c=0, y=n/2, x=n/2, walkc=1;
    bool status=true;
    op += to_string(data[y][x]);
    while(status)
    {
        if(c != 0 && c % 2 == 0)
        {
            walkc++;
        }
        for(int i = 0; i < walkc; i++)
        {
            switch(f)
            {
                case 0:
                    if(x-1 >= 0) { x--; } else { status = false; }
                    break;
                case 1:
                    if(y-1 >= 0) { y--; } else { status = false; }
                    break;
                case 2:
                    if(x+1 < n) { x++; } else { status = false; }
                    break;
                case 3:
                    if(y+1 < n) { y++; } else { status = false; }
                    break;
            }
            if(status){ op += to_string(data[y][x]); }
        }
        f = cFace(f);
        c++;
    }
    cout << op << "\n";
}
