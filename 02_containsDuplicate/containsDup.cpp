#include <bits/stdc++.h>
using namespace std;

void swap(int &a, int &b)
{
  int temp = a;
  a = b;
  b = temp;
}

int main()
{
  vector<int> nums = {1, 1, 1, 3, 3, 4, 3, 2, 4, 2};
  int n = nums.size();
  for (int i = n - 1; i > 0; i--)
  {
    for (int j = 0; j < i; j++)
    {
      if (nums[j] > nums[j + 1])
      {
        swap(nums[j], nums[j + 1]);
      }
    }
  }
  for(int i =0; i<n-1; i++){
    if(nums[i] == nums[i+1]) return true;
  }
  return false;

  return 0;
}