#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int knapsack(int capacity, vector<int>& volumes, vector<int>& profits) {
    // 創建 dp 陣列，長度為 capacity + 1，並初始化為 0
    vector<int> dp(capacity + 1, 0);

    int n = volumes.size(); // 貨物數量

    // 遍歷每件貨物
    for (int i = 0; i < n; i++) {
        // 從背包容量大到小遍歷，確保每件貨物只被選擇一次
        for (int j = capacity; j >= volumes[i]; j--) {
            dp[j] = max(dp[j], dp[j - volumes[i]] + profits[i]);
        }
    }

    // 返回當背包容量為 capacity 時的最大利潤
    return dp[capacity];
}

int main() {
    int n;  // 貨物數量

    while (cin >> n) {  // 讀取多組輸入直到 EOF
        vector<int> volumes(n);  // 存儲各個貨物的體積
        vector<int> profits(n);  // 存儲各個貨物的利潤

        // 讀取每件貨物的體積和利潤
        for (int i = 0; i < n; ++i) {
            cin >> volumes[i] >> profits[i];
        }

        // 計算並輸出最大利潤
        cout << knapsack(100, volumes, profits) << endl;
    }

    return 0;
}
