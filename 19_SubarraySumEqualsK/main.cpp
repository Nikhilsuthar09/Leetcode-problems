#include <bits/stdc++.h>
using namespace std;

int subarraySum(vector<int> &arr, int k){
  int ans = 0, n = arr.size();
  vector<int> prefix(n);
  prefix[0] = arr[0];
  for(int i = 1; i<n; i++){
    prefix[i] = prefix[i-1] + arr[i];
  }
  unordered_map<int,int> mp;
  for(int i=0; i<n; i++){
    if(prefix[i] == k) ans++;
    if(mp.find(prefix[i]-k) != mp.end()){
      ans += mp[prefix[i]-k];
    }
    mp[prefix[i]]++;
  }
  return ans;
}

int main(){
  vector<int> v1 = {1,2,3,5,7,9};
  int k = 5;
  int res = subarraySum(v1, k);
  cout << res;
  return 0;
}