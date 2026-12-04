// You are trapped in Hawkins Lab, represented by a grid. The top-left cell is
// the entrance, and the bottom-right cell is the exit.
//
// You may move only one cell right or one cell down at a time. Some cells are
// blocked by lab debris and cannot be entered.
//
// Count the different paths from the entrance to the exit. Since the number of
// paths may be large, print the answer modulo 1,000,000,007. Sample Input 4 5
// .....
// .#...
// ...#.
// .....
// Sample Output
// 7
// Explanation
// You may move only right or down, and the '#' cells block routes. The number
// of ways to reach each cell is:
//
// 1  1  1  1  1
// 1  #  1  2  3
// 1  1  2  #  3
// 1  2  4  4  7
//
// Therefore, there are 7 valid paths to the exit.
// Input Format
//
// The first line contains two space-separated integers, rows and cols.
//
// The next rows lines each contain a string of length cols. Each character is
// either '.' for an open cell or '#' for a blocked cell. Constraints
//
// 1 <= rows, cols <= 1000
// rows * cols <= 200000
// The grid contains only '.' and '#'.
// The top-left and bottom-right cells are always open.
// Output Format
//
// Print one integer: the number of paths from the top-left cell to the
// bottom-right cell, modulo 1,000,000,007. Sample Input 0
//
// 4 5
// .....
// .#...
// ...#.
// .....
// Sample Output 0
//
// 7
// Sample Input 1
//
// 1 1
// .
// Sample Output 1
//
// 1

#include <bits/stdc++.h>
using namespace std;

int main() {
  int rows, cols;
  cin >> rows >> cols;
  vector<string> grid;
  for (int i = 0; i < rows; i++) {
    string curr_row;
    for (int j = 0; j < cols; j++) {
      cin >> curr_row;
      grid.push_back(curr_row);
    }
  }
}
