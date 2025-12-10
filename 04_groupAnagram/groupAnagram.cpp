#include <bits/stdc++.h>
using namespace std;

int main()
{
  vector<string> str = {"eat", "tea", "tan", "ate", "nat", "bat"};
  vector<vector<string>> newvec;
  unordered_map<string, vector<string>> strMap;
  for (string s : str){
    string key = s;
    sort(key.begin(), key.end());
    strMap[key].push_back(s);
  }
  for(auto pair: strMap){
    newvec.push_back(pair.second);
  }

  return 0;
}