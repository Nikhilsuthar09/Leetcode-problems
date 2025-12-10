#include <bits/stdc++.h>
using namespace std;

int longestConsecutive(vector<int> &nums){
  unordered_set<int> mySet(nums.begin(), nums.end());
  int maxStreak = 0,seqCount;
for(int x:mySet){
   if(!mySet.count(x-1)){
        seqCount = 1;
        int num = x;
        while(mySet.count(num+1)){
           seqCount++;
           num++;
        }
        maxStreak = max(maxStreak, seqCount);
   }
}
return max(maxStreak, seqCount);
}

int main()
{
  vector<int> v = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
  int res = longestConsecutive(v);
  cout << res << " ";

  return 0;
}