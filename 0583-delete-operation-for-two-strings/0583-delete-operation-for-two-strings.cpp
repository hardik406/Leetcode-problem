
class Solution {
public:
    int solve(string &s1, string &s2, vector<vector<int>> &dp, int i, int j) {
        if(i == 0 || j == 0) return 0;

        if(dp[i][j] != -1)
            return dp[i][j];

        if(s1[i-1] == s2[j-1]) {
            return dp[i][j] = 1 + solve(s1, s2, dp, i-1, j-1);
        }

        return dp[i][j] = max(
            solve(s1, s2, dp, i-1, j),
            solve(s1, s2, dp, i, j-1)
        );
    }

    int minDistance(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1, -1));

        int lcs = solve(word1, word2, dp, n, m);

        return n + m - 2*lcs;
    }
};
