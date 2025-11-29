#include <iostream>
#include <vector>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);

    vector<long long int> dp(30010, 0);
    int coins[11]={5, 10, 20, 50, 100, 200, 500, 1000, 2000, 5000, 10000};

    dp[0] = 1;

    for(int c : coins)
    {
        for(int i = 5; i <= 30000; i += 5)
        {
            if(c <= i)
            {
                dp[i] += dp[i-c];
            }
        }
    }

    double D;
    while(cin >> D)
    {
        if(D == 0.00){ break; }
        int index = static_cast<int>(round(D * 100));
        cout << fixed << right << setw(6) << setprecision(2) << D << setw(17) << dp[index] << "\n";
    }
}
