#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int m, n;
vector<int> data;

void dfs(int idx, vector<int> ans)
{
    if (ans.size() == m)
    {
        for (int n : ans) { cout << n << " "; }
        cout << "\n";
        return;
    }

    if (idx >= data.size()) { return; }

    vector<int> ans2;

    for(int in : ans){ ans2.push_back(in); }

    ans2.push_back(data[idx]);
    dfs(idx+1, ans2);

    dfs(idx+1, ans);
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    while (cin >> n)
    {
        if(n == 0){ exit(0); }
        data.clear();

        int temp;
        for (int i = 0; i < n; i++)
            { cin >> temp; data.push_back(temp); }
        cin >> m;
        sort(data.begin(), data.end());

        vector<int> ans;

        dfs(0, ans);
        cout << "\n";
    }
}
