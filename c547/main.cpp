#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);

    vector<long long int> dp(10001, 0);
    dp[1] = 1; dp[2] = 2;

    for (int i = 3; i <= 10000; i++)
    {
        dp[i] = (dp[i - 1] + dp[i - 2]) % 1000000007;
    }

    int N;
    while (cin >> N)
    {
        cout << dp[N] << "\n";
    }

    return 0;
}
