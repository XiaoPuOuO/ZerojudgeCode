#include <iostream>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        int e, f, c, total=0, getted=0;
        cin >> e >> f >> c;
        total = e+f;
        while(total >= c)
        {
            getted += total/c;
            total = total/c+total%c;
        }
        cout << getted << "\n";
    }
}
