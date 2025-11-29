#include <iostream>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <vector>
#include <map>

using namespace std;

bool contain(vector<int> v, int i)
{
    for(int n : v){ if ( n == i ){ return true; } }
    return false;
}

vector<int> sp(string s)
{
    vector<int> vec;
    string str="";
    for(char c : s)
    {
        if(c >= '0' && c <= '9')
        {
            str += c;
        } else {
            vec.push_back(stoi(str));
            str = "";
        }
    }
    if(!str.empty()){ vec.push_back(stoi(str)); }
    return vec;
}

int main()
{
    cin.tie(0); ios::sync_with_stdio(0);
    int t;
    cin >> t;
    string r;
    getline(cin, r);
    string strList[t];
    for(int i = 0; i < t; i++)
    {
        getline(cin, strList[i]);
    }
    vector<vector<int>> vec;
    for(string str : strList)
    {
        vec.push_back(sp(str));
    }
    for(vector<int> v : vec)
    {
        map<int, int> data, repeatData;
        int last=-100000000, minnum=-100000000, cha=0;
        sort(v.begin(), v.end());
        for(int i : v)
        {
            if(minnum == -100000000){ minnum = i; }
            minnum = min(minnum, i);
            repeatData[i]++;
            if(last != -100000000)
            {
                data[abs(last-i)]++;
            }
            last = i;
        }
        int chaM=0;
        for(map<int, int>::iterator ir = data.begin(); ir != data.end(); ir++)
        {
            if(ir->second > chaM){ cha = ir->first; chaM = ir->second; }
        }
        for(int x = 0; x < v.size(); x++)
        {
            if(!contain(v, minnum+cha))
            {
                cout << minnum+cha << " ";
                break;
            }
            minnum += cha;
        }
        for(map<int, int>::iterator ir = repeatData.begin(); ir != repeatData.end(); ir++)
        {

            if(ir->second > 1){ cout << ir->first << "\n"; }
        }
    }
}
