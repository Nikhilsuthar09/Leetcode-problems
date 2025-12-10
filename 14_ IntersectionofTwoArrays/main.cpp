#include <bits/stdc++.h>
using namespace std;

vector<int> intersection(vector<int> &nums1, vector<int> &nums2){
  vector<int> res;
  unordered_set<int> st(nums1.begin(), nums1.end());
  for(int s:st){
    if(st.count(s)){
      res.push_back(s);
      st.erase(s);
    }
  }
  return res;

}

int main(){
  vector<int> v1 = {1, 2, 2, 1};
  vector<int> v2 = {2, 2};
  vector<int> res = intersection(v1, v2);
  for (int i : res){
    cout << i << endl;
  }
  return 0;
}