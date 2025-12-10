#include <bits/stdc++.h>
using namespace std;
int characterReplacement(string s, int k) {
unordered_map<char, int> charCount;
int maxFreq=0, left=0, maxLen=0, n= s.length();
for(int right=0; right<n; right++){
    int windowLength = right-left+1;
    charCount[s[right]]++;
    for(auto i:charCount){
        if(i.second > maxFreq) maxFreq = i.second;
    }
    if(windowLength - maxFreq <= k) maxLen = windowLength;
    else {
        charCount[s[left]]--;
        left++;
    }
}  
    return maxLen;
}

int main(){
  string s= "AABABBA";
  int k = 1;
  int res = characterReplacement(s, k);
    cout << res << endl;
  return 0;
}