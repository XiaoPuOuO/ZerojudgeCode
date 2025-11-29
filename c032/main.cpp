#include <iostream>
#include <iomanip>

using namespace std;

string condition(int total, int n)
{
    if(total == n){ return "  PERFECT"; }
    else if(total > n){ return "  ABUNDANT"; }
    else{ return "  DEFICIENT"; }
}

int main()
{
    cout << "PERFECTION OUTPUT\n";
    int n;
    while(cin >> n)
    {
        if(n == 0){ cout << "END OF OUTPUT\n"; break; }
        int total=0;
        for(int j = 1; j < n; j++)
        {
            if(!(n%j))
            {
                total+=j;
            }
        }
        cout << fixed << setw(5) << setfill(' ') << n << condition(total, n) << "\n";
    }

}
