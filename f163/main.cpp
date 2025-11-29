#include <iostream>

using namespace std;

typedef struct treeData{
    int left = -1;
    int right = -1;
    int heavy = -1;
}_treeData;

treeData D[2000001];

int heavy_update(int idx)
{
    if(D[idx].left == -1 && D[idx].right == -1)
    { return D[idx].heavy; }
    D[idx].heavy = heavy_update(D[idx].left) + heavy_update(D[idx].right);
    return D[idx].heavy;
}

void dfs(int idx, int hwHeavy)
{
    //cout << "idx=" << idx << " h=" << hwHeavy << " l=" << D[idx].left << " r=" << D[idx].right << "\n";
    if(D[idx].left == -1 && D[idx].right == -1)
    {
        D[idx].heavy += hwHeavy;
        heavy_update(0);
        cout << idx+1 << " ";
    } else if(D[D[idx].left].heavy > D[D[idx].right].heavy)
    {
        dfs(D[idx].right, hwHeavy);
    } else {
        dfs(D[idx].left, hwHeavy);
    }
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n, m, a, b, c;
    cin >> n >> m;

    int hwData[m];
    for(int i = n-1; i < 2*n-1; i++)
    {
        cin >> D[i].heavy;
    }
    for(int i = 0; i < m; i++)
    {
        cin >> hwData[i];
    }
    for(int i = 0; i < n-1; i++)
    {

        cin >> a >> b >> c;
        D[a-1].left = b-1;
        D[a-1].right = c-1;
    }
    heavy_update(0);
    for(int num : hwData)
    {
        dfs(0, num);
    }
}
