#include <iostream>

using namespace std;

int main()
{
    int k,q,r;
    cin >> k >> q >> r;
    char c[k], temp[q][k];
    for(int i = 0; i < k; i++)
    {
        cin >> c[i];
    }
    for(int i = 0; i < q; i++)
    {
        int t[k];
        for(int j = 0; j < k; j++)
        {
            cin >> t[j];
        }
        for(int j = 0; j < k; j++)
        {
            temp[i][(t[j]-1)] = c[j];
        }
        for(int j = 0; j < k; j++)
        {
            c[j] = temp[i][j];
        }
    }
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < q; j++)
        {
            cout << temp[j][i];
        }
        cout << "\n";
    }
}
