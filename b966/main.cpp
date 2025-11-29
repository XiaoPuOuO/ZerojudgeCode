#include <iostream>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n,a,b, total=0;
    int* data = new int[10000000]{0};
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        cin >> a >> b;
        for(int j = a; j < b; j++)
        {
            if(data[j] == 0)
            {
               data[j]++;
               total++;
            }
        }
    }
    cout << total;
}
