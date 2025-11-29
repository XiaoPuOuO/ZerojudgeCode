#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n;
    while(cin >> n)
    {
        int A[n], maxn=0;
        if(n == 0){ break; }
        for(int i = 0; i < n; i++)
        {
            cin >> A[i];
            maxn = max(maxn, A[i]);
        }
        if(maxn > 0)
        {
            int maxc=0;
            for(int i = 0; i < n-1; i++)
            {
                int nowtotal=A[i];
                maxc = max(maxc, nowtotal);
                for(int j = i+1; j < n; j++)
                {
                    nowtotal += A[j];
                    maxc = max(maxc, nowtotal);
                }
            }
            cout << "The maximum winning streak is " << maxc << ".\n";
        }
        else
        {
            cout << "Losing streak.\n";
        }
    }
}
