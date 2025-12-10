#include <bits/stdc++.h>
using namespace std;

bool isOperator(string s){
  return s == "*" || s == "+" || s == "-" || s == "/";
}

int evalRPN(vector<string> &tokens){
  stack<int> st;
  for (string t : tokens){
    if (!isOperator(t)){
      st.push(stoi(t));
    }
    else{
      int b = st.top();
      st.pop();
      int a = st.top();
      st.pop();
      if (t == "+")
        st.push(a + b);
      if (t == "-")
        st.push(a - b);
      if (t == "/")
        st.push(a / b);
      if (t == "*")
        st.push(a * b);
    }
  }
  return st.top();
}

int main(){
  vector<string> tokens = {"4","13","5","/","+"};
  int res = evalRPN(tokens);
  cout << res;
  return 0;
}