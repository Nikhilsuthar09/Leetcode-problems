#include <bits/stdc++.h>
using namespace std;

bool checkAllZero(unordered_map<int,int> mp){
  for (auto p : mp) {                             // O(q)
    if (p.second != 0) {
        return false;
    }
  }
  return true;
}

vector<int> findAnagrams(string s, string p){
  unordered_map<int, int> mp;
  vector<int> result;
  int sl = s.length(), pl = p.length();
  for(int i=0; i<pl; i++){                          //  O(t)
    mp[p[i]]++;
  }
  for(int i = 0; i <= sl-pl; i++){                  // O(t) + O(s)
    if(!mp.count(s[i])){
      continue;
    }
    unordered_map<int, int> dup_mp(mp);
    for(int j=i; (j < i+pl); j++){                  // O(t^2) + O(s) + O(q)
      if(!dup_mp.count(s[j])){
        break;
      }
      dup_mp[s[j]] -- ;
    }
    bool allZero = checkAllZero(dup_mp);
    if(allZero){
      result.push_back(i);
    }
 }
 return result;
}
int main(){
  string s = "aaabb";
  string p = "bb";
  vector<int> res = findAnagrams(s,p);
  for(int i:res){
    cout << i << endl;
  }
  return 0;
}