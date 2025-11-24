#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<vector<int>> dp;
    int solve(const string &s, const string &t, int i, int j) {
        if(j < 0) {
            return 1;
        }
        if(i < 0) {
            return 0;
        }
        if(dp[i][j] != -1) {
            return dp[i][j];
        }

        if(s[i] == t[j]) {
            dp[i][j] = solve(s, t, i-1, j-1) + solve(s,t, i-1, j);
        } else {
            dp[i][j] = solve(s,t, i-1, j);
        }
        return dp[i][j];
    }

public:
    int numDistinct(string s, string t) {
        dp = vector<vector<int>>(s.size(), vector<int>(t.size(), -1));
        return solve(s, t, s.size() - 1, t.size()-1);
    }
};

int main() {
  auto solution = Solution();

  assert(solution.numDistinct("rabbbit", "rabbit") == 3);
  assert(solution.numDistinct("babgbag", "bag") == 5);
  assert(solution.numDistinct("aaaaaaaaaaaaa", "aaa") == 286);
  assert(
    solution.numDistinct(
      "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa", "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaabaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa"
    ) == 0
  );

  cout << "All test cases passed!" << endl;
}

// Solução bottom-up não funciona, pois causa overflow mesmo utilizando long long
// #include <bits/stdc++.h>
// using namespace std;

// class Solution {
//     vector<vector<long long>> dp;
//     int solve(const string &s, const string &t, int i, int j) {
//         if(j < 0) {
//             return 1;
//         }
//         if(i < 0) {
//             return 0;
//         }
//         if(dp[i][j] != -1) {
//             return dp[i][j];
//         }

//         if(s[i] == t[j]) {
//             dp[i][j] = solve(s, t, i-1, j-1) + solve(s,t, i-1, j);
//         } else {
//             dp[i][j] = solve(s,t, i-1, j);
//         }
//         return dp[i][j];
//     }

// public:
//     int numDistinct(string s, string t) {
//         dp = vector<vector<long long>>(s.size()+1, vector<long long>(t.size()+1, 0));
//         for(int i = 0; i < s.size(); i++) {
//             dp[i][0] = 1;
//         }
//         for(int i = 0; i < s.size(); i++) {
//             for(int j = 0; j < t.size(); j++) {
//                 dp[i+1][j+1] += dp[i][j+1];
//                 if(s[i] == t[j]) {
//                     dp[i+1][j+1] += dp[i][j];
//                 }
//             }
//         }
//         return dp[s.size()][t.size()];
//     }
// };
