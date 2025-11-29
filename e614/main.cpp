#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        int D[3];
        cin >> D[0] >> D[1] >> D[2];
        sort(D, D+3);
        if(D[0]+D[1] > D[2]) { cout << "OK\n"; }
        else { cout << "Wrong!!\n"; }
    }
}
