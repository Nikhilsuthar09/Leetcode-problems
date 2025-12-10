#include <bits/stdc++.h>
using namespace std;
int longestSubarray(vector<int> &nums){
  int left = 0, maxx = 0, zeros = 0;
  for(int right = 0; right <= nums.size()-1; right++){
   if(nums[right] == 0) zeros++;
   while(zeros > 1){
       if(nums[left] == 0) zeros--;
       left++;
  }
       maxx = max(maxx, right - left);
}
  return maxx;
}

int main(){
  vector<int> v = {0,1,1,1,0,1,1,0,1};
  int res = longestSubarray(v);
  cout << res;
  return 0;
}