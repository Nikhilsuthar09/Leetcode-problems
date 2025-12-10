#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string s){
    int start = 0, end = s.length()-1;
    while(start<=end){
        if(!isalnum(s[start])){
            start++;
            continue;
        }if(!isalnum(s[end])){
            end--;
            continue;
        }if(tolower(s[start]) != tolower(s[end])) return false;
        else{
            start++;
            end--;
        }
    }
    return true;
}

int main(){
  string s = "A man, a plan, a canal: Panama";
  bool res = isPalindrome(s);
  cout << res;
  return 0;
}