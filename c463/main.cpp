#include <iostream>

#include <cmath>

#include <vector>



using namespace std;



// 定義樹節點的結構體 tobj

struct tobj

{

  int extend = -1;          // 父節點編號，-1 表示無父節點

  vector<int> subs;         // 子節點的編號列表

  int h = -1;               // 節點的高度，初始值為 -1

};



tobj objs[100001];           // 儲存最多 100,001 個節點的資料



long long int total = 0;               // 紀錄所有節點的高度總和



// 深度優先搜尋 (DFS) 並計算節點高度

int dfs(int idx)

{

  // 如果該節點的高度已經計算過，直接返回，避免重複計算

  if (objs[idx].h != -1)

  {

    return objs[idx].h;

  }



  if (objs[idx].subs.empty())  // 如果是葉節點，設置高度為 0

  {

    objs[idx].h = 0;

  }

  else  // 如果不是葉節點，計算所有子節點的高度

  {

    int maxh = -1;

    for (int n : objs[idx].subs)

    {
      maxh = max(maxh, dfs(n));  // 計算所有子節點的最大高度
    }
    objs[idx].h = maxh + 1;      // 節點的高度為最大子節點高度 + 1
  }
  return objs[idx].h;
}


int main()

{

  ios::sync_with_stdio(0); cin.tie(0);  // 加速 I/O 操作


  int n;                                // 節點數量
  cin >> n;                             // 讀取節點數量


  for (int i = 0; i < n; i++)           // 依次讀取每個節點的子節點
  {
    int num;
    cin >> num;                         // 讀取子節點數量
    for (int j = 0; j < num; j++)       // 讀取每個子節點的編號
    {
      int temp;
      cin >> temp;
      objs[i].subs.push_back(temp - 1); // 將子節點編號加入 subs，編號從 0 開始
      objs[temp - 1].extend = i;        // 設置子節點的父節點為 i
    }
  }

  for (int i = 0; i < n; i++)           // 找出根節點 (extend == -1)
  {
    if (objs[i].extend == -1)
    {
      cout << i + 1 << "\n";            // 輸出根節點的編號 (1-based)
      dfs(i);                           // 對根節點進行 DFS 遍歷並計算高度
      break;
    }
  }

  for (int i = 0; i < n; i++)           // 計算所有節點的高度總和
  {
    if (objs[i].h > 0)
    {
      total += objs[i].h;               // 累加高度
    }
  }
  cout << total << "\n";                // 輸出總高度
}
