#include <bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>res;
        int start=0, end = nums.size()-1;
        while(start<=end){
            if(nums[start] + nums[end] == target){
                res.push_back(start+1);
                res.push_back(end+1);
                break;
            }
            else if(nums[start] + nums[end] > target)end--;
            else start++;
        }
        return res;
    }

int main(){
  vector<int> v = {2,7,11,15};
  int target = 9;
  vector<int> res = twoSum(v,target);
  for(int i:res){
    cout << i << endl;
  }
  return 0;
}