// 3619. Count Islands With Total Value Divisible by K
// Medium
// Topics
// premium lock icon
// Companies
// Hint
// You are given an m x n matrix grid and a positive integer k. An island is a
// group of positive integers (representing land) that are 4-directionally
// connected (horizontally or vertically).
//
// The total value of an island is the sum of the values of all cells in the
// island.
//
// Return the number of islands with a total value divisible by k.
//
//
//
// Example 1:
//
//
// Input: grid = [[0,2,1,0,0],[0,5,0,0,5],[0,0,1,0,0],[0,1,4,7,0],[0,2,0,0,8]],
// k = 5
//
// Output: 2
//
// Explanation:
//
// The grid contains four islands. The islands highlighted in blue have a total
// value that is divisible by 5, while the islands highlighted in red do not.
//
// Example 2:
//
//
// Input: grid = [[3,0,3,0], [0,3,0,3], [3,0,3,0]], k = 3
//
// Output: 6
//
// Explanation:
//
// The grid contains six islands, each with a total value that is divisible
// by 3.
//
//
//
// Constraints:
//
// m == grid.length
// n == grid[i].length
// 1 <= m, n <= 1000
// 1 <= m * n <= 105
// 0 <= grid[i][j] <= 106
// 1 <= k <= 106

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int countIslands(vector<vector<int>> &grid, int k) {
    int n = grid.size(), m = grid[0].size();
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    vector<int> dx = {-1, 1, 0, 0};
    vector<int> dy = {0, 0, -1, 1};

    int res = 0;
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < m; j++) {
        if (grid[i][j] == 0 || visited[i][j])
          continue;
        queue<pair<int, int>> q;
        visited[i][j] = true;
        q.push({i, j});
        long long sum = grid[i][j];
        while (!q.empty()) {
          auto [sx, sy] = q.front();
          q.pop();
          for (int i = 0; i < 4; i++) {
            int nx = sx + dx[i];
            int ny = sy + dy[i];
            if (nx < 0 || nx >= n || ny < 0 || ny >= m) {
              continue;
            }
            if (grid[nx][ny] == 0 || visited[nx][ny])
              continue;
            visited[nx][ny] = true;
            sum += grid[nx][ny];
            q.push({nx, ny});
          }
        }
        if (sum % k == 0)
          res++;
      }
    }
    return res;
  }
};
