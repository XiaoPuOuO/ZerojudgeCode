#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);
    int n, w1, w2, h1, h2;
    cin >> n;
    cin >> w1 >> w2 >> h1 >> h2;
    int a1Max = w1*w1*h1, a2Max = w2*w2*h2;
    int maxTotal = a1Max+a2Max, Total=0, nowHeight=0, upNum=0, ans=0;
    for(int i = 0; i < n; i++)
    {
        int temp;
        cin >> temp;
        Total += temp;
        if(Total > maxTotal)
        {
            Total = maxTotal;
        }

        if(Total > a1Max)
        {
            nowHeight = h1+((Total-a1Max)/(w2*w2));
            ans = max(ans, nowHeight-upNum);
        }
        else
        {
            nowHeight = Total/(w1*w1);
            ans = max(ans, nowHeight-upNum);
        }
        upNum = nowHeight;
    }
    cout << ans << "\n";
}

