
class Solution {
public:
    int solve(string &s, string &t, vector<vector<int>>& dp, int i, int j) {

        // Base cases
        if(i == 0) return j;
        if(j == 0) return i;

        // Memoization
        if(dp[i][j] != -1) return dp[i][j];

        // If characters match
        if(s[i-1] == t[j-1]) {
            return dp[i][j] = solve(s,t,dp,i-1,j-1);
        }

        // Insert, Delete, Replace
        int insertOp = solve(s,t,dp,i,j-1);
        int deleteOp = solve(s,t,dp,i-1,j);
        int replaceOp = solve(s,t,dp,i-1,j-1);

        return dp[i][j] = 1 + min({insertOp, deleteOp, replaceOp});
    }

    int minDistance(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1,-1));

        return solve(word1,word2,dp,n,m);
    }
};
