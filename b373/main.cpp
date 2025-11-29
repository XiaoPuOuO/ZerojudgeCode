#include <iostream>
#include <algorithm>

using namespace std;


int main()
{
    int n, total=0;
    cin >> n;
    int A[n];
    for(int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    for(int i = 0; i < n-1; i++)
    {
        if(A[i] > A[i+1])
        {
            int temp=A[i];
            A[i] = A[i+1];
            A[i+1] = temp;
            total++;
            i = -1;
        }
    }
    cout<< total << "\n";
}
