#include <iostream>
#include <vector>

using namespace std;

bool contains(vector<int> DB, int t)
{
    for(int i = 0; i < DB.size(); i++)
    {
        if( DB[i] == t )
        { return true; }
    }
    return false;
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n, r;
    while(cin >> n >> r)
    {
        vector<int> DB;
        for(int i = 0; i < r; i++)
        {
            int temp;
            cin >> temp;
            DB.push_back(temp);
        }
        if(n == r){ cout << "*\n"; }
        else
        {
            for(int i = 1; i <= n; i++)
            {
                if(!contains(DB, i)){ cout << i << " "; }
            }
            cout << "\n";
        }
    }

}
