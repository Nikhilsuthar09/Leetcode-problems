#include <bits/stdc++.h>
using namespace std;

double findMaxAverage(vector<int> &nums, int k){
  int n = nums.size();
  double sum = 0;
  for(int i=0; i<k; i++){
    sum+=nums[i];
  }
  double maxAvg = max(maxAvg, sum/k);
  for(int right=k; right<=n-1; right++){
    sum+=nums[right]-nums[right-k];
    maxAvg = max(maxAvg, sum/k);
  }
  return maxAvg;
}

int main(){
  vector<int> v = {5};
  double res = findMaxAverage(v, 1);
  cout << res;
  return 0;
}