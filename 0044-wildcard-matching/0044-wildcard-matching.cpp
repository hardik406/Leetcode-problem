
class Solution {
public:
    bool solve(string &s, string &p, vector<vector<int>>& dp, int i, int j) {

        if(i == 0 && j == 0) return true;
        if(j == 0) return false;

        if(i == 0) {
            for(int k = 0; k < j; k++) {
                if(p[k] != '*') return dp[i][j] = false;
            }
            return dp[i][j] = true;
        }

        if(dp[i][j] != -1) return dp[i][j];

        if(s[i-1] == p[j-1] || p[j-1] == '?') {
            return dp[i][j] = solve(s,p,dp,i-1,j-1);
        }

        if(p[j-1] == '*') {
            return dp[i][j] = solve(s,p,dp,i,j-1) ||
                              solve(s,p,dp,i-1,j);
        }

        return dp[i][j] = false;
    }

    bool isMatch(string s, string p) {
        int n = s.size();
        int m = p.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1,-1));

        return solve(s,p,dp,n,m);
    }
};
