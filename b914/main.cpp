#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int n;
    while(cin >> n)
    {
        ios::sync_with_stdio(0); cin.tie(0);
        double total=0, temp=0;
        for(int i = 0; i < n; i++)
        {
            cin >> temp;
            total += temp;
        }
        if(isnan(round(total/n)))
        {
            cout << "0\n";
        }
        else { cout << round(total/n) << "\n"; }
    }
}
