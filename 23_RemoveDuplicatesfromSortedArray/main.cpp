#include <bits/stdc++.h>
using namespace std;
int removeDuplicates(vector<int> &nums){
        int i=1, j=1, n=nums.size();
        while(j<=n-1){
            if(nums[j] == nums[i-1]){
                nums[i] = nums[j];
                i++;
                j++;
            }
            else{
                j++;
            }
        }
        return i;
}

int main(){
  vector<int> v = {1,1,2};
  int res = removeDuplicates(v);
  cout << res;
  return 0;
}