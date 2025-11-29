#include <iostream>
#include <map>
#include <vector>
#include <algorithm>

using namespace std;

bool cmp(pair<int, int> a, pair<int, int> b)
{
    return a.second > b.second;
}

void get_must_popluar(map<int, int> &m)
{
    vector<pair<int, int>> vec;

    for(auto &a : m){ vec.push_back(a); }

    sort(vec.begin(), vec.end(), cmp);

    cout << vec[0].first << " ";
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    map<int, int> data;
    int k, n;
    cin >> k >> n;
    int shopData[n], shopCount[n]={0};
    for(int i = 0; i < k; i++)
    {
        int temp;
        cin >> temp;
        data[temp]++;
    }
    for(int i = 0; i < n; i++)
    {
        cin >> shopData[i];
    }
    get_must_popluar(data);
    int minC=-1;
    for(int i = 0; i < n; i++)
    {
        int temp;
        for(int j = 0; j < shopData[i]; j++)
        {
            cin >> temp;
            auto a = data.find(temp);
            if(a != data.end())
            {
                shopCount[i] += data[temp];
            }
        }
        if(minC == -1){ minC = shopCount[i]; }
        minC = min(minC, shopCount[i]);
    }
    for(int i = 0; i < n; i++)
    {

        if(shopCount[i] == minC){ cout << i+1;}
    }
}
