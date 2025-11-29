#include <iostream>
#include <vector>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);

    int N, M;
    cin >> N >> M;

    int needs[M+1];
    for(int i = 0; i < M; i++)
    {
        cin >> needs[i];
    }
    needs[M] = N;

    vector<long long int> dp(100001, 0);

    dp[0] = 1; dp[1] = 1; dp[2] = 1;

    for(int i = 3; i <= 100000; i++)
    {
        dp[i] = (dp[i-1] + dp[i-3]) % 1000000007;
    }
    long long int total=0;

    int last = needs[0];
    total += dp[needs[0]];
    for(int i = 1; i <= M; i++)
    {
        total *= dp[needs[i]-last];
        total %= 1000000007;
        last = needs[i];
    }
    cout << total << "\n";
}
