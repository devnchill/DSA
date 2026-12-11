// Walter White has developed a secret encoding system for his Blue Sky formula.
//
// Each chemical combination is represented by a non-negative integer. In its
// binary representation, every set bit (1) represents the presence of a
// particular chemical ingredient, while every unset bit (0) represents its
// absence.
//
// Walter wants to identify combinations containing exactly K ingredients.
//
// You are given an array of N integers representing different chemical
// combinations and an integer K.
//
// Your task is to determine how many integers in the array contain exactly K
// set bits in their binary representation.
//
// Help Heisenberg decode his formula!
//
// Input Format
//
// The first line contains two space-separated integers N and K, representing
// the number of combinations and the required number of ingredients.
//
// The second line contains N space-separated integers representing the chemical
// combinations.
//
// Constraints
//
// 1 <= N <= 200000
//
// 0 <= K <= 30
//
// 0 <= A[i] <= 10^9
//
// Output Format
//
// Print a single integer representing the number of combinations containing
// exactly K set bits.
//
// Sample Input 0
//
// 7 0
// 0 1 0 2 0 3 0
// Sample Output 0
//
// 4
// Sample Input 1
//
// 1 1
// 7
// Sample Output 1
//
// 0

#include <bits/stdc++.h>
using namespace std;

int main() {
  int n, k;
  cin >> n >> k;
  int res = 0;
  for (int i = 0; i < n; i++) {
    int in;
    if (__builtin_popcount(in) == k)
      res++;
    cin >> in;
  }
  cout << res;
  return 0;
}
