#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;

bool cmp(int i, int i2)
{
    if(to_string(i)[to_string(i).size()-1] > to_string(i2)[to_string(i2).size()-1])
    {
        return false;
    } else if(to_string(i)[to_string(i).size()-1] < to_string(i2)[to_string(i2).size()-1])
    {
        return true;
    }
    return i>i2;
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n;
    while(cin >> n)
    {
        int data[n];
        for(int i = 0; i < n; i++)
        {
            cin >> data[i];
        }
        sort(data, data+n, cmp);
        for(int i = 0; i < n; i++)
        {
            cout << data[i] << " ";
        }
        cout << "\n";
    }
}
