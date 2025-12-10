#include <bits/stdc++.h>
using namespace std;

vector<int> productExceptSelf(vector<int> &nums)
{
  int n = nums.size(), prod = 1, i, j;
  vector<int> res(n);
  for (i = 0; i < n; i++){
    for (j = 0; j < n; j++){
      if (i == j)
        continue;
      prod *= nums[j];
    }
    res[i] = prod;
    prod = 1;
  }
  return res;
}

int main(){
vector<int> tc ={-1,-1,-22,-3,-3};
  vector<int> res = productExceptSelf(tc);
  for(int k: res){
    cout<<k<<" ";
  }
  return 0;
}