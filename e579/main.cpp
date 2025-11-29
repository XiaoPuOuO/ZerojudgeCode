#include <iostream>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        int n, p;
        cin >> n;
        cin >> p;
        int DB[p], DB_day[n]={0};
        for(int j = 0; j < p; j++)
        {
            cin >> DB[j];
            for(int k = DB[j]-1; k < n; k+=DB[j])
            {
                DB_day[k]++;
            }
        }
        int total=0, week=7;
        for(int j = 0; j < n; j++)
        {
            if(DB_day[j] && week != 5 && week != 6){ total++; }
            if(week == 7){ week = 1; }
            else{ week++; }
        }
        cout << total << "\n";
    }
}
