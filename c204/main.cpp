#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

const long long N = 1000010;
vector<bool> prime_table(N, true);
vector<long long> prime;

// 建立質數表
void build() {
    prime_table[0] = prime_table[1] = false;
    for (long long i = 2; i < N; i++) {
        if (prime_table[i]) {
            prime.push_back(i);
            for (long long j = i + i; j < N; j += i)
                prime_table[j] = false;
        }
    }
}

// 深度優先搜索來計算所有因數和
long long dfs(vector<pair<long long, long long>>& v, long long idx) {
    if (idx == v.size()) {
        long long sum = 1;
        for (long long i = 0; i < v.size(); i++)
            sum *= pow(v[i].first, v[i].second);
        return sum;
    }

    long long siz = v[idx].second, ans = 0;
    for (long long i = 0; i <= siz; i++) {
        v[idx].second = i;
        ans += dfs(v, idx + 1);
    }
    return ans;
}

int main() {
    // 建立質數表
    build();

    long long t;
    cin >> t;

    while (t--) {
        long long n, n1, sum;
        cin >> n;
        n1 = n;
        vector<pair<long long, long long>> vec;

        // 將 n 分解為質數因子
        for (long long i = 0; n1 > 1 && i < prime.size(); i++) {
            if (n1 % prime[i] == 0) vec.push_back({prime[i], 0});
            while (n1 % prime[i] == 0) {
                n1 /= prime[i];
                vec.back().second++;
            }
        }

        // 如果 n1 還大於 1，則它本身是一個質數
        if (n1 > 1) vec.push_back({n1, 1});

        // 計算所有因數的和
        sum = dfs(vec, 0);

        // 判斷結果
        if (sum - n == n)
            cout << "perfect" << "\n";
        else if (sum - n < n)
            cout << "deficient" << "\n";
        else
            cout << "abundant" << "\n";
    }

    return 0;
}
