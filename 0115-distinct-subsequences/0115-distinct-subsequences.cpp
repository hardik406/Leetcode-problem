class Solution {
public:
int solve(string s,string t,vector<vector<int>>  & dp,int i,int j){
    if(j==0) return 1;
    if(i==0) return 0;
    if(dp[i][j] !=-1) return dp[i][j];

    if(s[i-1]==t[j-1]){
        dp[i][j] = solve(s,t,dp,i-1,j-1)+solve(s,t,dp,i-1,j);
    }
    else {
    dp[i][j] = solve(s,t,dp,i-1,j);
}
    return dp[i][j];
}
    int numDistinct(string s, string t) {
        int n = s.size();
        int m = t.size();
        vector<vector<int>> dp (n+1,vector<int> (m+1,-1));
        return solve(s,t,dp,n,m);
    }
};