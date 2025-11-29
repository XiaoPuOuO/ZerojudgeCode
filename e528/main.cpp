#include <iostream>
#include <cstring>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        string str="";
        int n;
        cin >> n;
        for(int j = 1; j <= n; j++)
        {
            string str2 = to_string(j);
            for(char c : str2){ str += c; }
        }
        int A[10]={0};
        for(int c : str)
        {
            A[c-48]++;
        }
        for(int i : A){ cout << i << " "; }
        cout << "\n";
    }
}
