class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));
        string ans;
        int mx = 1;
        int start = 0;

        for (int i = 0; i < n; i++) {
            dp[i][i] = 1;
        }

        for (int len = 2; len <= n; len++) {
            for (int i = 0, j = len - 1; j < n; i++, j++) {
                if (s[i] == s[j]) {
                    if (len == 2) {
                        dp[i][j] = 2;
                    } else if (dp[i + 1][j - 1]){
                        dp[i][j] = 2 + dp[i + 1][j - 1];
                    }
                }
                if (dp[i][j] > mx) {
                    mx = dp[i][j];
                    start = i;
                }
            }
        }

        return s.substr(start, mx);
    }
};
/*
    solve(i, j, ans) 
        int value = solve(i + 1, j - 1)
        s[i] == s[j] => value ? 2 + value : 0; 
        ans = max(ans, max(solve(i - 1, j), solve(i, j - 1)));
        return 0;
*/

