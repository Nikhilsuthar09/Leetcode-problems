#include <bits/stdc++.h>
using namespace std;
bool isValidCombination(char top, char curr){
  if ((top == '(' && curr == ')') || (top == '[' && curr == ']') || (top == '{' && curr == '}'))
    return true;
  return false;
}

bool isValid(string s){
  stack<char> st;
  for (char current : s)
  {
    if (!st.empty())
    {
      char last = st.top();
      if (isValidCombination(last, current))
      {
        st.pop();
        continue;
      }
    }
    st.push(current);
  }
  return st.empty();
}

int main(){
  string s = "(([)]";
  bool res = isValid(s);
  cout << res;
  return 0;
}