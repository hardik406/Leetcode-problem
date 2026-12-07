
class Solution {
public:
    string solve(string &st1, string &st2,
                 vector<vector<int>> &dp,
                 int i, int j, string &ans) {

        if(i == 0) {
            while(j > 0)
                ans.push_back(st2[--j]);
            return ans;
        }

        if(j == 0) {
            while(i > 0)
                ans.push_back(st1[--i]);
            return ans;
        }

        if(st1[i-1] == st2[j-1]) {
            ans.push_back(st1[i-1]);
            return solve(st1, st2, dp, i-1, j-1, ans);
        }

        if(dp[i-1][j] >= dp[i][j-1]) {
            ans.push_back(st1[i-1]);
            return solve(st1, st2, dp, i-1, j, ans);
        }

        ans.push_back(st2[j-1]);
        return solve(st1, st2, dp, i, j-1, ans);
    }

    string shortestCommonSupersequence(string str1, string str2) {
        int n = str1.size();
        int m = str2.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {
                if(str1[i-1] == str2[j-1])
                    dp[i][j] = 1 + dp[i-1][j-1];
                else
                    dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            }
        }

        string ans = "";

        solve(str1, str2, dp, n, m, ans);

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
