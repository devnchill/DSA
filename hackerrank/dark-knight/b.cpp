// Gotham City is under threat once again! The Riddler has sent Batman a
// mysterious coded message containing clues about his next crime.
//
// However, the message contains several repeated characters, making it
// difficult to identify the hidden pattern.
//
// Batman needs to find the longest continuous substring in the message that
// contains no repeating characters.
//
// Your task is to help Batman determine the length of the longest substring
// without any repeating characters.
//
// A substring is a contiguous sequence of characters within a string.
//
// Input Format
//
// The input consists of a single line containing a string S, representing the
// coded message intercepted by Batman.
//
// Constraints
//
// 1 <= Length of S <= 10^5
//
// S consists of English letters, digits, symbols and spaces.
//
// Output Format
//
// Print a single integer representing the length of the longest substring of S
// that contains no repeating characters.
//
// Sample Input 0
//
// !@#$%^&*()!@#
// Sample Output 0
//
// 10
// Sample Input 1
//
// au
// Sample Output 1
//
// 2

#include <bits/stdc++.h>
using namespace std;

int main() {
  string s;
  getline(cin, s);
  int left = 0;
  unordered_set<char> visited;
  int ans = 0;
  for (int right = 0; right < s.size(); right++) {
    while (visited.count(s[right])) {
      visited.erase(s[left]);
      left++;
    }
    visited.insert(s[right]);
    ans = max(ans, right - left + 1);
  }
  cout << ans;
}
