#include <iostream>

using namespace std;

int main()
{
    int t;
    long long int total=0;
    cin >> t;
    string str="";
    for(int i = 0; i < t; i++)
    {
        cin >> str;
        if(str == "donate")
        {
            int temp;
            cin >> temp;
            total += temp;
        } else if( str == "report"){ cout << total << "\n"; }
    }
}
