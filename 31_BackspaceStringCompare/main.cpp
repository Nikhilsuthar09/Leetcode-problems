#include <bits/stdc++.h>
using namespace std;

string process(string s){
  int c=0;
  for (int i = 0; i < s.length(); i++){
    if (s[i] == '#'){
      c = max(0, --c);
    }
    else{
      s[c++] = s[i];
    }
  }
  return s.substr(0, c);
}

bool backspaceCompare(string s, string t){
  return process(s) == process(t);
}

int main(){
  string s = "a#c";
  string t = "b";
  bool res = backspaceCompare(s, t);
  cout << res;
  return 0;
}