#include <iostream>
#include <cstring>

using namespace std;

int main()
{
    char c;
    int total = 0;
    while(cin >> c)
    {
        if(c == '#')
        {
            if(total){ cout << "NO\n";}
            else{ cout << "YES\n"; }
            total = 0;
        } else
        {
            total = (total*2)+(c-'0');
            if(total >= 131071){ total %= 131071; }
        }
    }
}
