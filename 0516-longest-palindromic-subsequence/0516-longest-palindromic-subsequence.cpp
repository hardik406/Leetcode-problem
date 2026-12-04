class Solution {
public:
int solve(string& s,vector<vector<int>> & dp,int i,int j){
    if(i==j) return 1;
    if(i>j) return 0;
    if(dp[i][j]!=-1) return dp[i][j];

    if(s[i] == s[j]){
        dp[i][j] = 2+solve(s,dp,i+1,j-1);
    }
    else{
        dp[i][j] = max(solve(s,dp,i,j-1),solve(s,dp,i+1,j));
    }
    return dp[i][j];
}
    int longestPalindromeSubseq(string s) {
        int i = 0;
        int j = s.size()-1;
        int n = s.size();
        int m =1000;
        vector<vector<int>>dp (n,vector<int> (m,-1));
        return solve(s,dp,i,j);
    }
};