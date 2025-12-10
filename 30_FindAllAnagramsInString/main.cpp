#include <bits/stdc++.h>
using namespace std;

vector<int> findAnagrams(string s, string p){
  unordered_map<char, int> sCount;
  unordered_map<char, int> pCount;
  vector<int> res;
  for (int i = 0; i < p.length(); i++){
    pCount[p[i]]++;
    sCount[s[i]]++;
  }
  if (sCount == pCount) res.push_back(0);
  int left = 0;
  for (int right = p.length(); right < s.length(); right++){
    sCount[s[right]]++;
    sCount[s[left]]--;
    if (sCount[s[left]] == 0) sCount.erase(s[left]);
    left++;
    if (sCount == pCount){
      res.push_back(left);
    }
  }
  return res;
}

int main(){
  string s = "abab";
  string p = "ab";
  vector<int> res = findAnagrams(s, p);
  for (int i : res){
    cout << i << endl;
  }
  return 0;
}