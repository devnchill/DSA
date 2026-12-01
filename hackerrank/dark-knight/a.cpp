// Gotham City is in chaos! The Joker is escaping in his vehicle, and Batman is
// chasing him through a series of roads.
//
// Batman has a map containing N consecutive road segments. Each segment has a
// positive integer value representing the distance Batman can cover on that
// segment.
//
// To intercept the Joker, Batman must cover a total distance of at least S.
//
// Your task is to help Batman find the minimum number of consecutive road
// segments whose total distance is greater than or equal to S.
//
// If no such sequence exists, print 0.
//
// Input Format
//
// The first line contains two space-separated integers N and S, representing
// the number of road segments and the minimum distance required.
//
// The second line contains N space-separated positive integers representing the
// distances of the road segments.
//
// Constraints
//
// 1 <= N <= 10^5 1 <= S <= 10^9 1 <= A[i] <= 10^4
//
// Output Format
//
// Print a single integer representing the minimum number of consecutive road
// segments required to achieve a total distance greater than or equal to S.
//
// If no such sequence exists, print 0.
//
// Sample Input 0
//
// 8 15
// 1 2 3 4 5 6 7 8
// Sample Output 0
//
// 2
// Sample Input 1
//
// 19 164
// 20 6 20 1 17 3 2 2 7 8 20 1 15 11 15 19 7 17 8
// Sample Output 1
//
// 16

#include <bits/stdc++.h>
using namespace std;

int main() {
  /* Enter your code here. Read input from STDIN. Print output to STDOUT */
  int N, S;
  cin >> N >> S;
  int left = 0;
  int sum = 0;
  vector<int> v;
  for (int i = 0; i < N; i++) {
    int in;
    cin >> in;
    v.push_back(in);
  }
  int res = INT_MAX;
  for (int right = 0; right < N; right++) {
    sum += v[right];
    while (sum >= S) {
      res = min(res, right - left + 1);
      sum -= v[left];
      left++;
    }
  }
  cout << (res == INT_MAX ? 0 : res);
}
