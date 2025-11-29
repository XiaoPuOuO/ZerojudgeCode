#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int Data[32];
    Data[0] = 0;
    Data[1] = 1;
    Data[2] = 1;
    for(int i = 3; i <= 31; i++)
    {
        Data[i] = Data[i-1]+Data[i-2];
    }

    int t;
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        if(i != 0){ cout << "------\n"; }
        int A[2], c=0;
        cin >> A[0] >> A[1];
        sort(A, A+2);
        for(int i = 0; i <= 31; i++)
        {
            if(Data[i] >= A[0] && Data[i] <= A[1])
            {
                cout << Data[i] << "\n";
                c++;
            }
        }
        cout << c << "\n";
    }
}
