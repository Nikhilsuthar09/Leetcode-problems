#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> fourSum(vector<int> &nums, int target){
  sort(nums.begin(), nums.end());
  vector<vector<int>> res;
  int n = nums.size(), j, l, r;
  for (int i = 0; i <= n - 4; i++){
    if (i > 0 && nums[i] == nums[i - 1]) continue;
    for (j = i+1; j <= n - 3; j++){
      if (j > i + 1 && nums[j] == nums[j - 1]) continue;
      l = j + 1;
      r = n - 1;
      while (l < r){
        int total = nums[i] + nums[j] + nums[l] + nums[r];
        if (total < target) l++;
        else if (total > target) r--;
        else{
          res.push_back({nums[i], nums[j], nums[l], nums[r]});
          l++;
          while (l < r && nums[l] == nums[l - 1]) l++;
        }
      }
    }
  }
  return res;
}

int main()
{
  vector<int> v1 = {1, 0, -1, 0, -2, 2};
  int target = 0;
  vector<vector<int>> res = fourSum(v1, target);
  for (auto v : res)
  {
    for (int i : v)
    {
      cout << i << endl;
    }
  }
  return 0;
}