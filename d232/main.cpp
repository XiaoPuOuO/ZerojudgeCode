#include <iostream>
#include <map>
#include <algorithm>
#include <vector>

using namespace std;

bool cmp(pair<string, int> p1, pair<string, int> p2)
{
    if(p1.second < p2.second){ return false; }
    else if(p2.second == p1.second)
    {
        return p1.first < p2.first;
    }
    return true;
}

int main()
{
    int n, maxtd=0;
    map<char, int> td = { {'A', 0}, {'B', 0}, {'C', 0}, {'D', 0}, {'E', 0} };
    map<string, int> data, data_age, data_money;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        string name;
        char g, type;
        int age, money;
        cin >> name;
        cin >> g;
        cin >> type;
        cin >> age;
        cin >> money;

        td[type] += money;
        data[name] += money;
        data_age[name] = age;
        data_money[name] += money;
        maxtd = max(maxtd, td[type]);
    }
    //總消費金額最高的圖書類別
    for(map<char, int>::iterator ir = td.begin(); ir != td.end(); ir++)
    {
        if(ir->second == maxtd){ cout << ir->first << "\n"; break; }
    }
    int moneyLevel[10] = {1001, 2001, 3001, 4001, 5001, 6001, 7001, 8001, 9001, 10001};
    int ageLevel[10] = {11, 21, 31, 41, 51, 61, 71, 81, 91, 101};
    for(int i = 0; i < 10; i++)
    {
        for(int j = 0; j < 10; j++)
        {
            int total=0;
            for(map<string, int>::iterator ir = data.begin(); ir != data.end(); ir++)
            {
                if(data_money[ir->first] != -1 && data_money[ir->first] < moneyLevel[i] &&
                   data_age[ir->first] != -1 && data_age[ir->first] < ageLevel[j])
                    {
                        data_age[ir->first] = -1;
                        data_money[ir->first] = -1;
                        total++;
                    }
            }
            cout << total << " ";
        }
        cout << "\n";
    }
    vector<pair<string, int>> vec(data.begin(), data.end());
    sort(vec.begin(), vec.end(), cmp);
    int limit=0, limit_num=0;
    for(auto a : vec)
    {
        if(limit >= 5)
        {
            if(a.second != limit_num){ break; }
        }
        cout << a.first << " " << a.second << "\n";
        limit++;
        if(limit == 5)
        {
             limit_num = a.second;
        }
    }
}
