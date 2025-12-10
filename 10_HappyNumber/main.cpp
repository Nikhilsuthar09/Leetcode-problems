#include <bits/stdc++.h>
using namespace std;

int sum(int n){
  int sumOfProd = 0;
  while (n != 0){
    int ld = n % 10;
    sumOfProd = (ld * ld) + sumOfProd;
    n = n / 10;
  }
  return sumOfProd;
}

bool isHappy(int n){
  unordered_set<int> st;
  while(n != 1){
    int result = sum(n);
    if(!st.count(result)){
      st.insert(result);
      n = result;
    }else{
      return false;
    }
  }
  return true;
}

int main(){
  int v = 19;
  int res = isHappy(v);
  cout << res << endl;
  return 0;
}