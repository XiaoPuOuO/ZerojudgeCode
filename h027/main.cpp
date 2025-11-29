#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> ansList;

    ios::sync_with_stdio(0); cin.tie(0);

    int s, t, n, m, r, Atotal=0, counts=0;
    cin >> s >> t >> n >> m >> r;

    int A[s][t], B[n][m];
    for(int i = 0; i < s; i++)
    {
        for(int j = 0; j < t; j++)
        {
            cin >> A[i][j];
            Atotal += A[i][j];
        }
    }
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> B[i][j];
        }
    }

    for(int i = 0; i < n-(s-1); i++)
    {
        for(int j = 0; j < m-(t-1); j++)
        {
            int dis=0, total=0;
            for(int k = 0; k < s; k++)
            {
                if(dis > r){ break; }
                for(int l = 0; l < t; l++)
                {
                    //cout << "s=" << s << " t=" << t << " k=" << k << " l=" << l << " A=" << A[k][l] << " B=" << B[i+k][j+l] << "\n";
                    if(B[i+k][j+l] != A[k][l])
                    {
                        dis++;
                        if(dis > r){ break; }
                        total += B[i+k][j+l];
                    } else {
                        total += B[i+k][j+l];
                    }
                }
            }
            //cout << "dis=" << dis << "\n";
            if(dis <= r){ ansList.push_back(total); counts++; }
        }
    }
    int mindis=-1;
    if(ansList.size() > 0)
    {
        for(int num : ansList)
        {
            if(abs(num-Atotal) < mindis || mindis == -1)
            {
                mindis = abs(num-Atotal);
            }
        }
    }
    cout << counts << "\n" << mindis << "\n";
}
