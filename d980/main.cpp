#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        cout << "Case " << i+1 << ": ";
        long long int DB[3];
        cin >> DB[0] >> DB[1] >> DB[2];
        sort(DB, DB+3);
        if(DB[0] <= 0 || DB[0]+DB[1] <= DB[2]){ cout << "Invalid\n"; }
        else if(DB[0] == DB[1] == DB[2])
        {
            cout << "Equilateral\n";
        } else if(DB[0] == DB[1] || DB[1] == DB[2])
        {
            cout << "Isosceles\n";
        } else {
            cout << "Scalene\n";
        }
    }
}
