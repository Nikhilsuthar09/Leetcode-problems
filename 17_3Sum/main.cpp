#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums) {
  sort(nums.begin(),nums.end());
  vector<vector<int>>res ;
  int n = nums.size(), k, j;
  for(int i=0; i<=n-1; i++){
    if(i>0 && nums[i] == nums[i-1]) continue;
    j=i+1;
    k=n-1;
    while(j<k){
      int total = nums[i] + nums[j] + nums[k];
      if(total<0) j++;
      else if(total>0) k--;
      else{
        res.push_back({nums[i], nums[j], nums[k]});
        j++;
        while(nums[j] == nums[j-1] && j<k) j++;
      }
    }
  }
  return res;
}

int main(){
  vector<int> v1 = {-100,-70,-60,110,120,130,160};
  vector<vector<int>> res = threeSum(v1);
  for(auto v:res){
    for(int i:v){
      cout<< i << endl;
    }
  }
  return 0;
}