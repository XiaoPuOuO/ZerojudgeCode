#include <iostream>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int r, c, n, total=0, emptySlot=0;
    cin >> r >> c >> n;
    int Data[r][c+1];
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c+1; j++)
        {
            Data[i][j] = 0;
        }
    }
    for(int i = 0; i < n; i++)
    {
        char ch;
        int temp;
        cin >> ch >> temp;
        switch(ch)
        {
            int t2;
            case 'A':
                t2 = c;
                while(Data[temp][t2-1] == 0 &&
                      Data[temp+1][t2-1] == 0 &&
                      Data[temp+2][t2-1] == 0 &&
                      Data[temp+3][t2-1] == 0 &&
                      t2 > 0
                      )
                {
                    t2--;
                }
                if(t2 == c)
                {
                    total++;
                    break;
                }
                Data[temp][t2] = 1;
                Data[temp+1][t2] = 1;
                Data[temp+2][t2] = 1;
                Data[temp+3][t2] = 1;
                break;
            case 'B':
                t2 = c-2;
                while(Data[temp][t2-1] == 0 &&
                      Data[temp][t2] == 0 &&
                      Data[temp][t2+1] == 0 &&
                      t2 > 0
                      )
                {
                    t2--;
                }
                if(t2 == c-2)
                {
                    total++;
                    break;
                }
                Data[temp][t2] = 1;
                Data[temp][t2+1] = 1;
                Data[temp][t2+2] = 1;
                break;
            case 'C':
                t2 = c-1;
                while(Data[temp][t2-1] == 0 &&
                      Data[temp][t2] == 0 &&
                      Data[temp+1][t2-1] == 0 &&
                      Data[temp+1][t2] == 0 &&
                      t2 > 0
                      )
                {
                    t2--;
                }
                if(t2 == c-1)
                {
                    total++;
                    break;
                }
                Data[temp][t2] = 1;
                Data[temp][t2+1] = 1;
                Data[temp+1][t2] = 1;
                Data[temp+1][t2+1] = 1;
                break;
            case 'D':
                t2 = c-2;
                while(
                      Data[temp+1][t2-1] == 0 &&
                      Data[temp+1][t2] == 0 &&
                      Data[temp+1][t2+1] == 0 &&
                      Data[temp][t2+1] == 0 &&
                      t2 > 0
                      )
                {
                    t2--;
                }
                if(t2 == c-2)
                {
                    total++;
                    break;
                }
                Data[temp+1][t2] = 1;
                Data[temp+1][t2+1] = 1;
                Data[temp+1][t2+2] = 1;
                Data[temp][t2+2] = 1;
                break;
            case 'E':
                t2 = c-1;
                while(
                      Data[temp][t2] == 0 &&
                      Data[temp+1][t2-1] == 0 &&
                      Data[temp+1][t2] == 0 &&
                      Data[temp+2][t2-1] == 0 &&
                      Data[temp+2][t2] == 0 &&
                      t2 > 0
                      )
                {
                    t2--;
                }
                if(t2 == c-1)
                {
                    total++;
                    break;
                }
                Data[temp][t2+1] = 1;
                Data[temp+1][t2] = 1;
                Data[temp+1][t2+1] = 1;
                Data[temp+2][t2] = 1;
                Data[temp+2][t2+1] = 1;
                break;
            default:
                break;
        }
    }
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            if(Data[i][j] == 0){ emptySlot++; }
        }
    }
    cout << emptySlot << " " << total << "\n";
}
