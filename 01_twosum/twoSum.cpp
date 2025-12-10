#include <bits/stdc++.h>
using namespace std;
int main()
{
  vector<int> nums = {1, 2, 3, 4, 5, 6};
  int target = 10;
  vector<int> ans;
  int i=0, j=i+1, n = nums.size();
  while (i <= n - 2){
    if (target - nums[i] == nums[j]){
      ans.push_back(i);
      ans.push_back(j);
      break;
    }
    if (j == n - 1){
      i++;
      j = i + 1;
    }
    else{
      j++;
    }
  }

  for (int x : ans){
    cout << x << endl;
  }
  return 0;
}