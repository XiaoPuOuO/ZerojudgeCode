#include <iostream>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    string str="";
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        cin >> str;
        int total=0, counts=1;
        for(char c : str)
        {
            if(c == 'O'){ total += counts; counts++; } else { counts = 1; }
        }
        cout << total << "\n";
    }
}
