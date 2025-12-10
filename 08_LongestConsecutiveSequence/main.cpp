#include <bits/stdc++.h>
using namespace std;

int longestConsecutive(vector<int> &nums){
  int seqCount = 1, n = nums.size(), maxSeq = 0;
  sort(nums.begin(), nums.end());
  for(int i=1; i<=n-1; i++){
    if(nums[i]==nums[i-1]+1){
      seqCount ++;
    }
    else if(nums[i] == nums[i-1]) continue;
    else {
      maxSeq = max(seqCount, maxSeq);
      seqCount = 1;
    }
  }
  return max(seqCount, maxSeq);
}

int main(){
  vector<int> v = {0,3,7,2,5,8,4,6,0,1};
  int res = longestConsecutive(v);
    cout<<res<<" ";
  
  return 0;
}