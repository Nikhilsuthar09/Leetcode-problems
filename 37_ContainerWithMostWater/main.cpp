#include <bits/stdc++.h>
using namespace std;

int maxArea(vector<int>& height) {
  int maxx=0, right = height.size()-1, left=0;
while(left<right){
    int area = min(height[left], height[right]) * (right-left);
    maxx = max(maxx, area);
    if(height[left] < height[right]) left++;
    else if(height[left] > height[right]) right--;
    else left++;
}
return maxx;
}

int main(){
  vector<int>height = {1,8,6,2,5,4,8,3,7};
  int res = maxArea(height);
  cout << res << endl;
  return 0;
}