#include <bits/stdc++.h>
using namespace std;

vector<int> topKFrequent(vector<int> &nums, int k){
  unordered_map<int,int> mp;
  vector<int> result;
  for(int i : nums){
    mp[i]++;
  }
  vector<pair<int,int>> freqVec(mp.begin(),mp.end());
 sort(freqVec.begin(),freqVec.end(),
 [](auto &a, auto &b) {return a.second > b.second;});

 for(int i=0; i<k; i++){
  result.push_back(freqVec[i].first);
 }
return result;
}

int main(){
  vector<int> tc ={1,1,1,2,2,2,3,3,5,5,5,5};
  vector<int> res = topKFrequent(tc,2);
  for(int k: res){
    cout<<k<<" ";
  }

  return 0;
}