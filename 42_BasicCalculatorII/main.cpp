#include <bits/stdc++.h>
using namespace std;

int calculate(string s){
  int currentNum = 0, n = s.length();
  char previousOp = '+';
  stack<int> st;
  for (int i = 0; i < n; i++){
    char currentChar = s[i];
    if (isdigit(currentChar)){
      currentNum = currentNum * 10 + (currentChar - '0');
    }
    if (i == n - 1 || 
        currentChar == '+' ||
        currentChar == '-' || 
        currentChar == '*' || 
        currentChar == '/'){
          if(previousOp=='+'){
            st.push(currentNum);
          }
          else if(previousOp=='-'){
            st.push(-currentNum);
          }
          else if(previousOp=='*'){
            int topValue = st.top();
            st.pop();
            st.push(topValue*currentNum);
          }
          else{
            int topValue = st.top();
            st.pop();
            st.push(topValue/currentNum);
          }
          previousOp = currentChar;
          currentNum=0;
    }
  }
  int res = 0;
  while(!st.empty()){
    res+=st.top();
    st.pop();
  }
  return res;
}

int main(){
  string s = " 3+5 / 2 ";
  int res = calculate(s);
  cout << res;
  return 0;
}