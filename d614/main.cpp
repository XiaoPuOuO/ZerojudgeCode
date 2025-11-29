#include <iostream>
#include <vector>

using namespace std;

vector<long long int> get_num_from_string(string str)
{
    vector<long long int> vec;
    long long int tempn = 0;
    for(char c : str)
    {
        if(c >= '0' && c <= '9')
        {
            tempn = (tempn*10)+(c-'0');
        } else {
            vec.push_back(tempn);
            tempn = 0;
        }
    }
    vec.push_back(tempn);
    return vec;
}

int main()
{
    int t;
    cin >> t;
    cin.get();
    for(int i = 0; i < t; i++)
    {
        string s;
        getline(cin, s);
        vector<long long int> vec = get_num_from_string(s);
        unsigned long long int total = 0;
        for(long long int n : vec)
        {
            total += n;
        }
        cout << total << "\n";
    }
}
