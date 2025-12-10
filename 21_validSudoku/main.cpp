#include <bits/stdc++.h>
using namespace std;

bool isValidSudoku(vector<vector<char>> &board){
  unordered_set<char> rowSet[9];
  unordered_set<char> colSet[9];
  unordered_set<char> boxSet[9];

  for (int r = 0; r < 9; r++){
    for (int c = 0; c < 9; c++){
      char value = board[r][c];
      if (value == '.')
        continue;
      int boxIndex = (r / 3) * 3 + (c / 3);
      if (rowSet[r].count(value) ||
          colSet[c].count(value) ||
          boxSet[boxIndex].count(value))
        return false;
      rowSet[r].insert(value);
      colSet[c].insert(value);
      boxSet[boxIndex].insert(value);
    }
  }
  return true;
}

int main(){
  vector<vector<char>> v1 = {
      {'5','3','.','.','7','.','.','.','.'},
      {'6','.','.','1','9','5','.','.','.'},
      {'.','9','8','.','.','.','.','6','.'},
      {'8','.','.','.','6','.','.','.','3'},
      {'4','.','.','8','.','3','.','.','1'},
      {'7','.','.','.','2','.','.','.','6'},
      {'.','6','.','.','.','.','2','8','.'},
      {'.','.','.','4','1','9','.','.','5'},
      {'.','.','.','.','8','.','.','7','9'}};
  bool res = isValidSudoku(v1);
  cout << res;
  return 0;
}