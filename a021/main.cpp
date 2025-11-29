#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int n, k;
vector<vector<long long> > dist;

// 使用Union-Find來檢查分組
class UnionFind {
public:
    vector<int> parent, rank;
    int components;

    UnionFind(int n) : parent(n), rank(n, 0), components(n) {
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int x, int y) {
        int px = find(x), py = find(y);
        if (px == py) return;

        if (rank[px] < rank[py]) {
            parent[px] = py;
        } else if (rank[px] > rank[py]) {
            parent[py] = px;
        } else {
            parent[py] = px;
            rank[px]++;
        }
        components--;
    }

    int getComponents() {
        return components;
    }
};

// 檢查能否用給定的最小距離分成不超過k組
bool canPartition(long long minDist) {
    UnionFind uf(n);

    // 如果兩個物品距離小於minDist，它們必須在同一組
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (dist[i][j] < minDist) {
                uf.unite(i, j);
            }
        }
    }

    // 若希望跨組最小距離 ≥ minDist，則「距離 < minDist」的點對必須在同一組，
    // 合併後的連通分量數 c 需滿足 c ≥ k 才可行（可把分量合併成剛好 k 組）。
    return uf.getComponents() >= k;
}

int main() {
    cin.tie(0); 
    cin.sync_with_stdio(0);

    cin >> n >> k;

    dist.resize(n, vector<long long>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> dist[i][j];
        }
    }

    // 收集所有距離值並排序
    vector<long long> distances;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            distances.push_back(dist[i][j]);
        }
    }

    sort(distances.begin(), distances.end());
    distances.erase(unique(distances.begin(), distances.end()), distances.end());

    // 二分搜尋最大可行的最小組間距離
    long long answer = 0;
    int left = 0, right = (int)distances.size() - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (canPartition(distances[mid])) {
            answer = distances[mid];
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    cout << answer << endl;

    return 0;
}