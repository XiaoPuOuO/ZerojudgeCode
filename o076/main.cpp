#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int n, maxc=0, last=-1, c=0, temp;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        cin >> temp;
        if(temp < last || last == -1) { c++; }
        else {
            maxc = max(maxc, c);
            c = 1;
        }
        last = temp;
    }
    maxc = max(maxc, c);
    cout << maxc << "\n";
}
