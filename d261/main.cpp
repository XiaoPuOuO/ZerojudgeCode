#include <iostream>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n;
    while(cin >> n)
    {
        long long int total=1, maletotal=0, femaletotal=1;
        if(n == -1){ break; }
        for(int i = 0; i < n; i++)
        {
            //temp variable
            long long int tempt=total, tempmt=maletotal, tempfmt=femaletotal;
            //mathing
            tempmt += femaletotal;
            tempfmt = 1;
            tempt += 1;
            tempfmt += maletotal;
            tempt += maletotal;
            //end
            total = tempt;
            maletotal = tempmt;
            femaletotal = tempfmt;
        }
        cout << maletotal << " " << total << "\n";
    }
}
