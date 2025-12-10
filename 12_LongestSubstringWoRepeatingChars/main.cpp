#include <bits/stdc++.h>
using namespace std;

int lengthOfLongestSubstring(string s)
{
  int maxLen = 1, n = s.length();
  string substr = "";
  for (int i = 0; i < n; i++){
    if (substr.find(s[i]) != string::npos){
      substr = substr.substr(substr.find(s[i]) + 1);
    }
    substr += s[i];
    maxLen = max(maxLen, (int)substr.length());
  }
  return maxLen;
}

int main(){
  string str = "dvdf";
  int res = lengthOfLongestSubstring(str);
  cout << res << endl;
  return 0;
}