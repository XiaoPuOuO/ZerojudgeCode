#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

typedef struct treeData{
    int parent = -1;
    int heigth = -1;
    vector<int> subs;
}_tree;

treeData ts[100001];

int maxn=0;

bool sf(int b, int a)
{
    return b > a;
}

int dfs(int idx)
{
    if(ts[idx].heigth != -1)
    {
        return ts[idx].heigth;
    }

    if(ts[idx].subs.empty())
    {
        ts[idx].heigth = 0;
    } else {
        int maxh = -1;
        vector<int> vec;
        for(int num : ts[idx].subs)
        {
            maxh = max(maxh, dfs(num));
            vec.push_back(dfs(num)+1);
        }
        ts[idx].heigth = maxh + 1;
        sort(vec.begin(), vec.end(), sf);
        if(vec.size() >= 2)
        {
            maxn = max(maxn, vec[0]+vec[1]);
        } else {
            maxn = max(maxn, vec[0]);
        }
    }
    return ts[idx].heigth;
}

int main()
{
    int n, root=-1;

    cin >> n;

    for(int i = 0; i < n-1; i++)
    {
        int a, b;
        cin >> a >> b;
        ts[b].parent = a;
        ts[a].subs.push_back(b);
    }
    for(int i = 0; i < n; i++)
    {
        if(ts[i].parent == -1)
        {
            root = i;
            dfs(root);
            break;
        }
    }

    cout << maxn << "\n";
}
