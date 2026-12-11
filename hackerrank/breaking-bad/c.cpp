// Walter White is monitoring the production levels of his Blue Sky empire over
// N consecutive days.
//
// Each day, the production quantity is recorded as an integer.
//
// Walter wants to identify the longest period of growth followed by a decline
// in production.
//
// A sequence is considered a perfect production cycle if: 1. The production
// values strictly increase initially. 2. At some point, production reaches a
// peak. 3. After the peak, production values strictly decrease. 4. The peak
// must not be the first or last element of the selected sequence. You are given
// an array A representing the production quantities over N days.
//
// Your task is to find the length of the longest subsequence that forms a
// perfect production cycle.
//
// Note: - A subsequence does not need to contain consecutive elements. - The
// relative order of the selected elements must remain unchanged. - Both
// increasing and decreasing portions must contain at least one element apart
// from the peak. - All comparisons must be strict. Equal production values
// cannot be part of the same increasing or decreasing transition. Help Walter
// identify the strongest production cycle in his empire!
//
// Input Format
//
// The first line contains an integer N, representing the number of days.
// The second line contains N space-separated integers representing the
// production quantities. Constraints
//
// 3 <= N <= 5000 1 <= A[i] <= 10^9
//
// Output Format
//
// Print a single integer representing the length of the longest perfect
// production cycle.
//
// If no valid production cycle exists, print 0.
//
// Sample Input 0
//
// 5
// 1 2 3 2 1
// Sample Output 0
//
// 5
// Sample Input 1
//
// 8
// 1 5 2 6 3 7 4 1
// Sample Output 1
//
// 6

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  vector<ll> prod;
  for (int i = 0; i < n; i++) {
    ll in;
    cin >> in;
    prod.push_back(in);
  }
  vector<array<int, 2>> dp(n, {1, 0});
  int res = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < i; j++) {
      if (prod[j] < prod[i]) {
        dp[i][0] = max(dp[i][0], dp[j][0] + 1);
      } else if (prod[j] > prod[i]) {
        if (dp[j][0] >= 2)
          dp[i][1] = max(dp[i][1], dp[j][0] + 1);
        if (dp[j][1] > 0)
          dp[i][1] = max(dp[i][1], dp[j][1] + 1);
      }
    }
    res = max(res, dp[i][1]);
  }

  cout << res;
  return 0;
}
