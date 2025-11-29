#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int m, s, n, total = 0;
    cin >> m >> s >> n;

    int data[n];
    for(int i = 0; i < n; i++)
    {
        cin >> data[i];
        total += data[i];
    }
    int save = m - s;

    vector<int> dp(100001, 0);

    for(int i = 0; i < n; i++)
    {
        for(int j = save; j >= data[i]; j--)
        {
            dp[j] = max(dp[j], dp[j-data[i]]+data[i]);
        }
    }
    cout << total-dp[save] << "\n";
}

