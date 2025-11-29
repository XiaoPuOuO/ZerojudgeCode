#include <iostream>
#include <cstring>

using namespace std;

string removeFirst(string s)
{
    if(s.size() <= 1){ return ""; }
    string newstr = "";
    for(int i = 1; i < s.size(); i++){ newstr += s[i]; }
    return newstr;
}

int main()
{
    string s;
    while(getline(cin, s))
    {
        int i = s.size()-1;
        if(s[i] > '0'){ s[i]--; cout << s << "\n"; }
        else
        {
            bool borrow = true;
            int c = i;
            while(s[c] == '0' && c > 0){ s[c] = '9'; c--; }
            s[c]--;
            if(c == 0 && s[c] == '0')
            {
                s = removeFirst(s);
            }
            cout << s << "\n";
        }
    }
}
