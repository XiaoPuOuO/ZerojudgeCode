#include <iostream>
#include <algorithm>
#include <vector>
#include <map>

using namespace std;

bool cmp(pair<float, int> a, pair<float, int>& b)
{
    return a.first < b.first;
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    int sdData[n/8][8];
    vector<pair<float, int>> pairs;
    for(int i = 0; i < n; i++)
    {
        int temp1;
        float temp2;
        cin >> temp1 >> temp2;
        pair<float, int> p;
        p.first = temp2; p.second = temp1;
        pairs.push_back(p);
    }
    sort(pairs.begin(), pairs.end(), cmp);

    int c = 0;

    for(int j = 0; j < n/8; j++)
    {
        sdData[j][3] = pairs[c].second;
        c++;
    }
    for(int j = (n/8)-1; j >= 0; j--)
    {
        sdData[j][4] = pairs[c].second;
        c++;
    }
    /*
    sdData[0][3] = pairs[0].second;
    sdData[1][3] = pairs[1].second;
    sdData[1][4] = pairs[2].second;
    sdData[0][4] = pairs[3].second;
    */

    for(int j = 0; j < n/8; j++)
    {
        sdData[j][2] = pairs[c].second;
        c++;
    }
    for(int j = (n/8)-1; j >= 0; j--)
    {
        sdData[j][5] = pairs[c].second;
        c++;
    }
    /*
    sdData[0][2] = pairs[4].second;
    sdData[1][2] = pairs[5].second;
    sdData[1][5] = pairs[6].second;
    sdData[0][5] = pairs[7].second;
    */

    for(int j = 0; j < n/8; j++)
    {
        sdData[j][1] = pairs[c].second;
        c++;
    }
    for(int j = (n/8)-1; j >= 0; j--)
    {
        sdData[j][6] = pairs[c].second;
        c++;
    }
    /*
    sdData[0][1] = pairs[8].second;
    sdData[1][1] = pairs[9].second;
    sdData[1][6] = pairs[10].second;
    sdData[0][6] = pairs[11].second;
    */

    for(int j = 0; j < n/8; j++)
    {
        sdData[j][0] = pairs[c].second;
        c++;
    }
    for(int j = (n/8)-1; j >= 0; j--)
    {
        sdData[j][7] = pairs[c].second;
        c++;
    }
    /*
    sdData[0][0] = pairs[12].second;
    sdData[1][0] = pairs[13].second;
    sdData[1][7] = pairs[14].second;
    sdData[0][7] = pairs[15].second;
    */

    for(int i = 0; i < n/8; i++)
    {
        cout << i+1;
        for(int j = 0; j < 8; j++)
        {
            cout << " " << sdData[i][j];
        }
        cout << "\n";
    }
}
