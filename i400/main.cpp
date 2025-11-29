#include <iostream>
#include <bitset>

using namespace std;

int main()
{
  int m, n;
  cin >> m >> n;
  string A[m], str;
  int getN[m];
  for(int i = 0; i<m; i++)
  {
    cin >> A[i];
    bitset<100> bs(A[i]);
    getN[i] = (int)bs.count();
  }
  cin >> str;
  for(int i = m-1; i>=0; i--)
  {
    string newStr = "";
    for(int j = n-1; j >= 0; j--)
    {
      if(A[i][j] == '0')
      {
        newStr = str[j] + newStr;
      }
      else
      {
        newStr = newStr + str[j];
      }
    }
    str = newStr;
    string ns = newStr;
    if(getN[i]%2)
    {
      string tempstr = str.substr(0,n/2);
      if(n%2)
      {
        string tempstr2 = str.substr(n/2+1);
        ns = tempstr2 + str[n/2] + tempstr;
      }
      else
      {
        string tempstr2 = str.substr(n/2);
        ns = tempstr2 + tempstr;
      }
    }
    str = ns;
  }
  cout << str << "\n";
}
