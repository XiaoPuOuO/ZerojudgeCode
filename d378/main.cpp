#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int N, M, c = 1;
    while (cin >> N >> M)
    {
        vector<vector<int>> G(N, vector<int>(M));
        vector<vector<int>> dp(N, vector<int>(M));

        for (int i = 0; i < N; ++i) {
            for (int j = 0; j < M; ++j) {
                cin >> G[i][j];
            }
        }

        for (int i = 1; i < M; ++i) {
            dp[0][i] = dp[0][i - 1] + G[0][i];
        }
        for (int i = 1; i < N; ++i) {
            dp[i][0] = dp[i - 1][0] + G[i][0];
        }

        for (int i = 1; i < N; ++i) {
            for (int j = 1; j < M; ++j) {
                dp[i][j] = min(dp[i - 1][j], dp[i][j - 1]) + G[i][j];
            }
        }

        cout << "Case #" << c << " :\n";
        cout << dp[N-1][M-1] << "\n";
        c++;
    }
}
