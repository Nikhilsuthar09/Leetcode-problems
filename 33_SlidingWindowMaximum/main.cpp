#include <bits/stdc++.h>
using namespace std;

vector<int> maxSlidingWindow(vector<int> &nums, int k){
  int left = 0;
  vector<int> res;
  for (int right = k - 1; right < nums.size(); right++){
    int maxx = 0;
    if (right - left + 1 > k)
      left++;
    for (int i = left; i <= right; i++){
      maxx = max(maxx, nums[i]);
    }
    res.push_back(maxx);
  }
  return res;
}

int main(){
  vector<int> v = {1};
  int k = 1;
  vector<int> res = maxSlidingWindow(v, k);
  for (int i : res){
    cout << i << endl;
  }
  return 0;
}