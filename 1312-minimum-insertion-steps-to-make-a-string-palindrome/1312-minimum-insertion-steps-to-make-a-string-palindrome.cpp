class Solution {
public:
int solve(string & s, vector<vector<int>> & dp,int i ,int j){
    if(i>=j) return 0;
    if(s[i]==s[j]) return solve(s,dp,i+1,j-1);
    if(dp[i][j]!= -1) return dp[i][j];

    if(s[i]!= s[j]) return dp[i][j] = 1+min(solve(s,dp,i+1,j),solve(s,dp,i,j-1));
    return dp[i][j];
}
    int minInsertions(string s) {
       int  n = s.size();
        vector<vector<int>>dp(n,vector<int> (n,-1));
        return solve(s,dp,0,n-1);
    }
};