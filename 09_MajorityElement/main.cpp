#include <bits/stdc++.h>
using namespace std;

int majorityElement(vector<int> &nums){
  int candidate = -1, count = 0;
  for(int x:nums){
    if(count == 0){
      candidate = x;
    } 
    if(candidate == x) {
      count++;
    }
    else count--;
  }
  return candidate;
}

int main(){
  vector<int> v = {3,2,3};
  int res = majorityElement(v);
  cout << res << " ";

  return 0;
}