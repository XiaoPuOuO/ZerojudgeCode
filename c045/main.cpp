#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>

using namespace std;

int main()
{
    cin.tie(0); ios::sync_with_stdio(0);
    vector<string> vec;
    string s;
    int mx=0;
    while(getline(cin, s))
    {
        if(!s.size() || s.empty()){ continue; }
        if(s.size() > mx){ mx = s.size(); }
        vec.push_back(s);
    }
    for(int i = 0; i < mx; i++)
    {
        for(int j = vec.size(); j >= 0; j--)
        {
            if(!vec[j].size()){ continue; }
            if(vec[j].size() > i){ cout << vec[j][i]; }
            else{ cout << " "; }
        }
        cout << "\n";
    }
}
