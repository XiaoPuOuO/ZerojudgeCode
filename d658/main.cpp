#include <iostream>

using namespace std;

int main()
{
    int n, DB[16]={0}, coun=1;
    DB[0] = 1;
    DB[1] = 2;
    for(int i = 2; i < 16; i++)
    {
        DB[i] = DB[i-1]*2;
    }
    while(cin >> n)
    {
        if(n < 0){ break; }
        cout << "Case " << coun << ": ";
        for(int i = 0; i < 16; i++)
        {
            if(DB[i] >= n){ cout << i << "\n"; break; }
        }
        coun++;
    }
}
