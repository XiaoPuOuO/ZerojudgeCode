#include <iostream>
#include <vector>

using namespace std;

int data[200001], n, k, que[5001];

int getRes(int h)
{
    vector<int> vec;
    int l=0;
    for (int i = 0; i < n; i++)
    {
        if(data[i] >= h) { l++; }
        else if (l > 0)
        {
            vec.push_back(l);
            l = 0;
        }
    }
    if(l > 0) vec.push_back(l);
    if(vec.size())
    {
        int coun=0, lastj=0;
        for(int i = 0; i < k; i++)
        {
            for(int j = lastj; j < vec.size(); j++)
            {
                if(vec[j] >= que[i])
                {
                    if(vec[j]-que[i])
                    {
                        vec[j] -= que[i];
                    } else {
                        vec.erase(vec.begin()+j);
                    }
                    coun++;
                    lastj = j;
                    break;
                }
            }
        }
        return coun >= k;
    } else {
        return false;
    }
}

int main()
{
    ios::sync_with_stdio(0); cin.tie(0);

    cin >> n >> k;

    for(int i = 0; i < n; i++){ cin >> data[i]; }
    for(int i = 0; i < k; i++){ cin >> que[i]; }

    int top=1000000000, down=0;
    while(down <= top)
    {
        int mid = (top+down)/2;
        if(getRes(mid))
        {
            down = mid+1;
        } else {
            top = mid-1;
        }
    }
    cout << down-1 << "\n";
    return 0;
}
