#include <bits/stdc++.h>
using namespace std;

void moveZeroes(vector<int> &nums){
  int j=0, n=nums.size();
  vector<int> copy(n,0);
for(int i = 0; i<n; i++){
    if(j<n && nums[i] != 0){
      copy[j] = nums[i];
      j++;
    }
}
for(int i:copy){
  cout << i << endl;
}
}

int main(){
  vector<int> v1 = {0,1,0,3,12};
  moveZeroes(v1);
  return 0;
}