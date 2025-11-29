#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cmath>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n, c=0;
    while(cin >> n)
    {
        c++;
        if(n == 0){ break; }
        long long int A[n], total=0, a=0, ht=0, lt=0, a2=0;
        for(int i = 0; i < n; i++)
        {
            char c;
            int t1,t2;
            cin>> t1 >> c >> t2;
            A[i] = t1*100+t2;
            total += A[i];
        }
        a = total/n;
        a2 = total/n+(total%n>0);
        for(int i = 0; i < n; i++)
        {
            if(A[i] > a2){ ht += A[i]-a2; }
            if(A[i] < a){ lt += a-A[i]; }
        }
        int output=max(ht, lt);
        cout << "$" << output/100 << "." << setfill('0') << setw(2) << output%100 << "\n";
    }
}
