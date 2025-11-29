#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int n, money;

vector<int> coinData;

vector<vector<int>> tempDataSaver;

bool sortfunc(vector<int> d2, vector<int> d1)
{
    for(int i = 0; i < min(d1.size(), d2.size()); i++)
    {
        if(d1[i] > d2[i]){ return true; }
        else if(d1[i] < d2[i]) { return false; }
    }
}

bool contains(vector<vector<int>> in, vector<int> target)
{
    for(vector<int> vec : in)
    {
        if(vec.size() == target.size())
        {
            bool b=true;
            for(int i = 0; i < vec.size(); i++){ if(vec[i] != target[i]){ b = false; break; } }
            if(b){ return true; }
        }
    }
    return false;
}

void dfs(vector<int> coins, int total)
{
    if(total == money && !contains(tempDataSaver, coins))
    {
        tempDataSaver.push_back(coins);
        return;
    }
    for(int i = 0; i < n; i++)
    {
        if(total + coinData[i] <= money)
        {
            coins[i]++;
            dfs(coins, total + coinData[i]);
            coins[i]--;
        }
    }
}

int main()
{
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        int temp;
        cin >> temp;
        coinData.push_back(temp);
    }
    cin >> money;

    vector<int> v(n, 0);
    dfs(v, 0);
    sort(tempDataSaver.begin(), tempDataSaver.end(), sortfunc);
    for(vector<int> vec : tempDataSaver)
    {
        cout << "(" << vec[0];
        for(int i = 1; i < vec.size(); i++){ cout << "," << vec[i]; }
        cout << ")\n";
    }
}
