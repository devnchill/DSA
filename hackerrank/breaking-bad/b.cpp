// Gus Fring is expanding his distribution network and needs to transport N
// batches of products using K trucks.
//
// Each batch contains a certain quantity of products.
//
// However, there are strict transportation rules:
//
// Every truck must carry at least one batch.
//
// Each truck can carry only consecutive batches.
//
// The original order of batches must be maintained.
//
// The total quantity carried by a truck cannot exceed its capacity.
//
// Gus wants to minimize the maximum load assigned to any truck to ensure
// efficient transportation.
//
// You are given an array A of size N, where A[i] represents the quantity of
// products in the i-th batch.
//
// Your task is to determine the minimum possible truck capacity required to
// transport all batches using exactly K trucks.
//
// Input Format
//
// The first line contains two space-separated integers N and K.
//
// The second line contains N space-separated integers representing the
// quantities in each batch.
//
// Constraints
//
// 1 <= K <= N <= 200000
//
// 1 <= A[i] <= 10^9
//
// Output Format
//
// Print a single integer representing the minimum possible truck capacity.
//
// Sample Input 0
//
// 5 2
// 7 2 5 10 8
// Sample Output 0
//
// 18
// Sample Input 1
//
// 10 3
// 5 5 5 5 5 5 5 5 5 5
// Sample Output 1
//
// 20

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool is_possible(ll capacity, const vector<ll> &batches, int k) {
  ll sum = 0;
  int num_trucks = 1;
  for (const ll &val : batches) {
    if (sum + val > capacity) {
      num_trucks++;
      sum = val;
    } else {
      sum += val;
    }
  }
  return num_trucks <= k;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, k;
  cin >> n >> k;
  vector<ll> batches;
  ll low = LLONG_MIN, high = 0;
  for (int i = 0; i < n; i++) {
    ll in;
    cin >> in;
    low = max(low, in);
    high += in;
    batches.push_back(in);
  }
  while (low < high) {
    ll mid = low + (high - low) / 2;
    if (is_possible(mid, batches, k)) {
      high = mid;
    } else {
      low = mid + 1;
    }
  }
  cout << high;
  return 0;
}
