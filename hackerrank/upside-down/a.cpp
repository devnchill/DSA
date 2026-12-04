// The Mind Flayer sends a signal as a sequence of positive integer pulse
// intensities. You have an energy budget budget for listening to one contiguous
// part of the signal.
//
// A listening window is decodable if both conditions hold:
//
// The sum of its pulse intensities is at most budget.
// No intensity appears more than twice in the window.
// Return the maximum length of a decodable contiguous window. If no non-empty
// window is decodable, return 0.
//
// Sample Input 0
// 5 8
// 2 1 2 3 1
// Sample Output 0
// 4
// Explanation: The window [2, 1, 2, 3] has sum 8, and no intensity appears more
// than twice. Its length is 4. The full signal has sum 9, so it exceeds the
// budget.
//
// Sample Input 1
// 3 15
// 5 5 5
// Sample Output 1
// 2
// Explanation: Any two consecutive 5s form a decodable window. All three sum to
// 15, but intensity 5 appears three times, so a window of length 3 is invalid.
//
// Input Format
//
// The first line contains two space-separated integers, n and budget, where n
// is the number of pulse intensities.
//
// The second line contains n space-separated integers representing signal.
//
// Constraints
//
// 1 <= n <= 200000
// 1 <= signal[i] <= 10^9
// 1 <= budget <= 10^18
// The answer fits in a signed 32-bit integer.
// Output Format
//
// Print one integer: the maximum length of a decodable contiguous window.
//
// Sample Input 0
//
// 5 8
// 2 1 2 3 1
// Sample Output 0
//
// 4
// Sample Input 1
//
// 3 15
// 5 5 5
// Sample Output 1
//
// 2

#include <bits/stdc++.h>
using namespace std;

int main() {
  int len;
  long long budget;
  cin >> len >> budget;
  vector<int> in;
  for (int i = 0; i < len; i++) {
    int inp;
    cin >> inp;
    in.push_back(inp);
  }
  long long sum = 0;
  unordered_map<int, int> m;
  int left = 0;
  int res = 0;
  for (int right = 0; right < len; right++) {
    int val = in[right];
    while (m[val] == 2 || sum + val > budget) {
      m[in[left]]--;
      sum -= in[left];
      left++;
    }
    sum += val;
    m[val]++;
    res = max(res, right - left + 1);
  }
  cout << res;
  return 0;
}
