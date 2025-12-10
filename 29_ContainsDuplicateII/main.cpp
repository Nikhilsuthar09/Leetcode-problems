#include <bits/stdc++.h>
using namespace std;

bool containsNearbyDuplicate(vector<int>& nums, int k) {
  int n =nums.size();
  unordered_map<int,int>mp;
  for(int i =0; i<n; i++){
    if(mp.count(nums[i]) && i-mp[nums[i]] <= k) return true;
    mp[nums[i]] = i;
  }
  return false;
}

int main(){
  vector<int> v = {99,99};
  bool res = containsNearbyDuplicate(v, 2);
  cout << res;
  return 0;
}