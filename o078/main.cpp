#include <iostream>
#include <set>

using namespace std;

string t, s, ans;
int n;
set<string> st;

void dfs(int idx)
{
    if (idx == n)
    {
        if (st.count(ans)) return;
        cout << ans << "\n";
        exit(0);
    }
    for (int i = 0; i < t.size(); i++)
    {
        ans[idx] = t[i];
        dfs(idx + 1);
    }
}

int main()
{
    cin >> t >> n >> s;
    for(int i = 0; i < n; i++){ ans += t[0]; };
    for(int i = 0; i <= s.size() - n; i++) { st.insert(s.substr(i, n)); }
    dfs(0);
}
