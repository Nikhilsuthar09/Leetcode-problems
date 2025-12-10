#include <bits/stdc++.h>
using namespace std;
void moveZeroes(vector<int> &nums){
  int n = nums.size(), left=0;
  for(int right = 0; right<=n-1; right++){
    if(nums[right] != 0){
      swap(nums[left],nums[right]);
      left++;
    }
  } 


  for(int i:nums){
    cout<<i<<endl;
  }
}

int main(){
  vector<int> v = {0, 1, 0, 3, 12};
  moveZeroes(v);

  return 0;
}