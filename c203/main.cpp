#include <iostream>

using namespace std;

string condition(int total, int n)
{
    if(total == n){ return "perfect"; }
    else if(total > n){ return "abundant"; }
    else{ return "deficient"; }
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        int n, total=0;
        cin >> n;
        for(int j = 1; j < n; j++)
        {
            if(!(n%j))
            {
                total+=j;
            }
        }
        cout << condition(total, n) << "\n";
    }
}
