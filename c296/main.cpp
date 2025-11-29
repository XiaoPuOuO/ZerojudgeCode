/*
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n, m, k, idx=0;
    cin >> n >> m >> k;
    vector<int> v1;
    for(int i = 0; i < n; i++){ v1.push_back(i+1); }
    for(int num : v1){ cout << num << " "; }
    cout << "idx=" << idx;
    cout << "\n";
    for(int i = 0; i < k; i++)
    {
        idx += m-1;
        idx = idx%v1.size();
        int e=v1[idx];
        v1.erase(v1.begin()+idx);
        for(int num : v1){ cout << num << " "; }
        cout << "idx=" << idx << " e=" << e;
        cout << "\n";
    }
    idx = idx%v1.size();
    cout << v1[idx] << "\n";
}
*/

#include <iostream>
#include <vector>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n, m, k, idx=0;
    cin >> n >> m >> k;
    vector<int> v1(n);
    for(int i = 0; i < n; i++){ v1[i]=i+1; }
    for(int i = 0; i < k; i++)
    {
        idx += m-1;
        idx = idx%v1.size();
        int e=v1[idx];
        v1.erase(v1.begin()+idx);
    }
    idx = idx%v1.size();
    cout << v1[idx] << "\n";
}
