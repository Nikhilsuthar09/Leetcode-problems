#include <bits/stdc++.h>
using namespace std;
bool containsNearbyDuplicate(vector<int> &nums, int k){
  unordered_map<int, int> mp;
  int n = nums.size();
  for (int i = 0; i <= n - 1; i++){
    if (mp.count(nums[i])){
      if (abs(i - mp[nums[i]])<=k){
        return true;
      }
    }
    mp[nums[i]] = i;
  }
  return false;
}

int main()
{
  vector<int> v = {1, 2, 3, 1};
  int k = 3;
  bool res = containsNearbyDuplicate(v, k);
  cout << res << " ";
  return 0;
}