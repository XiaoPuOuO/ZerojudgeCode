#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    long long int ih, im, is, hh=0, mm=0, ss=0;
    cin >> ih >> im >> is;

    ss = is%60;
    mm = (im+is/60)%60;
    hh = (ih+(im+is/60)/60)%24;
    cout << fixed << setw(2) << setfill('0') << hh << ":";
    cout << fixed << setw(2) << setfill('0') << mm << ":";
    cout << fixed << setw(2) << setfill('0') << ss << "\n";
}
