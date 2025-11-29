#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int L, H, R, data[10001]={0}, ml=10000, mr=0;
    while(cin >> L >> H >> R)
    {
        ml = min(ml, L);
        mr = max(mr, R);
        for(int i = L; i < R; i++)
        {
            data[i] = max(data[i], H);
        }
    }
    int nh=0;
    for(int i = ml; i <= mr; i++)
    {
        if(nh != data[i])
        {
            cout << i << " " << data[i] << " ";
            nh = data[i];
        }
    }
    cout << "\n";
}
