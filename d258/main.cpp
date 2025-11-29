#include <iostream>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        int n, m, total=0;
        cin >> n >> m;
        while(n >= m)
        {
            total += n/m;
            n = n/m + n%m;
        }
        if(n == 1){ cout << total << "\n"; }
        else{ cout << "cannot do this\n"; }
    }
}
