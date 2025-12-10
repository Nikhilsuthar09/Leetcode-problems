#include <bits/stdc++.h>
using namespace std;

int minSubArrayLen(int target, vector<int> &nums){
  int sum = 0, left = 0, n = nums.size(), minLen=INT_MAX;
  for(int right =0; right<n; right++){
    sum += nums[right];
    while(sum >= target){
      minLen = min(minLen, right-left+1);
      sum -= nums[left++];
    }
  }
  return minLen == INT_MAX ? 0 : minLen;
}

int main(){
  vector<int> v = {2,3,1,2,4,3};
  int res = minSubArrayLen(7, v);
  cout << res;
  return 0;
}