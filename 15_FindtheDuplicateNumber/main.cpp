#include <bits/stdc++.h>
using namespace std;

int findDuplicate(vector<int> &nums)
{
  int slow = nums[0];
  int fast = nums[nums[0]];
  while (slow != fast)
  {
    slow = nums[slow];
    fast = nums[nums[fast]];
  }
  fast = 0;
  while (fast != slow)
  {
    fast = nums[fast];
    slow = nums[slow];
  }
  return slow;
}

int main()
{
  vector<int> v1 = {1, 3, 3, 4, 2};
  int res = findDuplicate(v1);
  cout << res << endl;
  return 0;
}