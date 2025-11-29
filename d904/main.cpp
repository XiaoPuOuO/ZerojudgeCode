#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int t, n;
    cin >> t >> n;
    int coins[n];
    for(int i = 0; i < n; i++)
    {
        cin >> coins[i];
    }
    sort(coins, coins+n);
    int dp[t+1];
    for(int i = 1; i <= t; i++){ dp[i]=i; }
    dp[0]=0;
    for(int coin : coins)
    {
        if(coin == 1){ continue; }
        for(int i = 1; i <= t; i++)
        {
            if(i-coin >= 0)
            { dp[i] = min(dp[i], dp[i-coin]+1); }
        }
    }

    cout << dp[t] << "\n";
}
