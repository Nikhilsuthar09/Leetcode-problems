#include <bits/stdc++.h>
using namespace std;

vector<int> sortedSquares(vector<int> &nums){
  int n = nums.size();
  int start = 0, end = n-1, k = n-1;
  vector<int> res(n);
  while(start<=end){
    if(abs(nums[start]) > abs(nums[end])){
      res[k] = nums[start] * nums[start];
      k--;
      start++;
    }
    else{
      res[k] = nums[end] * nums[end];
      k--;
      end--;
    }
  }
  return res;
}

int main(){
  vector<int> v = {-4,-1,0,3,10};
  vector<int> res = sortedSquares(v);
  for(int i:res){
    cout << i << endl;
  }
  return 0;
}