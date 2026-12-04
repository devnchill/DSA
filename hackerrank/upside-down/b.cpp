// Eleven finds a row of Eggo waffles in the Upside Down. Each waffle has a
// flavor code, represented by an integer.
//
// She wants to choose two different waffles whose flavor codes add up to her
// favorite number, target. Each waffle can be chosen at most once.
//
// Return the number of distinct pairs of waffles that add up to target. A pair
// is identified by its two positions in the row, so waffles at different
// positions count as different choices even if they have the same flavor code.
//
// Sample Input 0
// 5 6
// 1 5 3 3 2
// Sample Output 0
// 2
// Explanation: The valid pairs of positions contain (1, 5), (3, 3). There are
// two distinct position pairs in total.
//
// Sample Input 1
// 4 10
// 5 5 5 5
// Sample Output 1
// 6
// Explanation: Any two of the four waffles make a pair. There are 4 * 3 / 2 = 6
// pairs.
//
// Input Format
//
// The first line contains two space-separated integers, n and target.
//
// The second line contains n space-separated integers representing the waffle
// flavor codes.
//
// Constraints
//
// 1 <= n <= 200000
// -10^9 <= flavor[i] <= 10^9
// -2 * 10^9 <= target <= 2 * 10^9
// The answer fits in a signed 64-bit integer.
// Output Format
//
// Print one integer: the number of distinct pairs whose flavor codes add up to
// target.
//
// Sample Input 0
//
// 5 6
// 1 5 3 3 2
// Sample Output 0
//
// 2
// Sample Input 1
//
// 4 10
// 5 5 5 5
// Sample Output 1
//
// 6

#include <bits/stdc++.h>
using namespace std;

int main() {
  int len, target;
  cin >> len >> target;
  vector<int> in;
  unordered_map<long long, int> m;
  for (int i = 0; i < len; i++) {
    int inp;
    cin >> inp;
    in.push_back(inp);
    m[inp]++;
  }
  long long res = 0;
  for (int val : in) {
    m[val]--;
    if (m[target - val]) {
      res += m[target - val];
    }
  }
  cout << res;
  return 0;
}
