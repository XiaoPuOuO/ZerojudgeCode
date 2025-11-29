#include <iostream>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n;
    cin >> n;
    cout << "Lumberjacks:\n";
    for(int i = 0; i < n; i++)
    {
        int last, a;
        bool ordered=true;
        bool status=true;  //true == upper; false == lower
        cin >> last >> a;
        if(last > a){ status = false; }
        for(int j = 0; j < 8; j++)
        {
            cin >> a;
            if(last > a && status){ ordered = false; }
            else if(last < a && !status){ ordered = false; }
            last = a;
        }
        if(ordered){ cout << "Ordered\n"; }
        else{ cout << "Unordered\n"; }
    }
}
