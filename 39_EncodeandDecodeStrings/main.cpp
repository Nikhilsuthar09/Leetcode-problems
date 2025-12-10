#include <bits/stdc++.h>
using namespace std;

string encode(vector<string> &strs){
    string res;
    for (const string& s : strs) {
        res += to_string(s.size()) + "#" + s;
    }
    return res;
}

vector<string> decode(string s){
    vector<string> res;
    int i = 0;
    while (i < s.size()) {
        int j = i;
        while (s[j] != '#') {
            j++;
        }
        int length = stoi(s.substr(i, j - i));
        i = j + 1;
        j = i + length;
        res.push_back(s.substr(i, length));
        i = j;
    }
    return res;
}

int main(){
  vector<string> str = {"neet", "code", "love", "you"};
  string encoded = encode(str);
    cout << encoded << endl;
  vector<string> decoded = decode(encoded);
  for (string s : decoded){
    cout << s << endl;
  }
  return 0;
}