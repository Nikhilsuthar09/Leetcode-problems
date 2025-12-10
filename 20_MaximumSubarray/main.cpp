#include <bits/stdc++.h>
using namespace std;

int maxSubArray(vector<int> &nums){
  int maxx = INT_MIN,sum=0, n = nums.size();
  for(int i = 0; i<n; i++){
   if(sum < 0)  sum = 0;
   sum+=nums[i];
   maxx = max(sum,maxx);
}
  return maxx;
}

int main(){
  vector<int> v1 = {-2,1,-3,4,-1,2,1,-5,4};
  int res = maxSubArray(v1);
  cout << res;
  return 0;
}