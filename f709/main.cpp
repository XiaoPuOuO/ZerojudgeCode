#include <iostream>
#include <map>

using namespace std;

map<int, string> DB =
{
    {0, "Saturday"},
    {1, "Sunday"},
    {2, "Monday"},
    {3, "Tuesday"},
    {4, "Wednesday"},
    {5, "Thursday"},
    {6, "Friday"},
};

map<int, int> DB_day = {
    {1 , 31},
    {2 , 31},
    {3 , 28},
    {4 , 31},
    {5 , 30},
    {6 , 31},
    {7 , 30},
    {8 , 31},
    {9 , 31},
    {10 , 30},
    {11 , 31},
    {12 , 30},
};

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        int m, d, totald=0;
        cin >> m >> d;
        for(int j = 1; j <= m; j++)
        {
            totald += DB_day[j];
        }
        totald += d;
        cout << DB[(totald-32)%7] << "\n";
    }
}
