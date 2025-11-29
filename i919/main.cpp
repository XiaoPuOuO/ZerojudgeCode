#include <iostream>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int t, a, b, c;
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        cin >> a >> b >> c;
        if(a > 20 || b > 20 || c > 20)
        {
            cout << "Case " << i+1 << ": bad\n";
        } else {
            cout << "Case " << i+1 << ": good\n";
        }
    }
}
