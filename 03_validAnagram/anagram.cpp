#include <bits/stdc++.h>
using namespace std;
int main()
{
  vector<int> h('z' - 97, 0);
  string s = "rat";
  string t = "car";

  for (int i = 0; i < s.length(); i++){
    h[s[i] - 97]++;
  }
  for (int i = 0; i < t.length(); i++){
    h[t[i] - 97]--;
  }
  for (int k : h){
    if (k != 0){
      cout << "false";
      break;
    }
  }
  cout << "true";
  return 0;
}