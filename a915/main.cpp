#include <iostream>
#include <algorithm>

using namespace std;

typedef struct position{
    int x;
    int y;
}_position;

bool cmp(position p1, position p2)
{
    if(p1.x > p2.x){ return false; }
    else if(p1.x < p2.x){ return true; }
    return (p1.y < p2.y);
}

int main()
{
    int n;
    cin >> n;
    position pList[n];
    for(int i = 0; i < n; i++)
    {
        cin >> pList[i].x >> pList[i].y;
    }
    sort(pList, pList+n, cmp);
    for(position p : pList)
    {
        cout << p.x << " " << p.y << "\n";
    }
}
