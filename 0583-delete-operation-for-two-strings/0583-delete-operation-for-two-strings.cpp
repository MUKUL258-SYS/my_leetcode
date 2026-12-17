class Solution {
public:
string s,t;
int dp[505][505];
int dfs(int i,int j){
    int n=s.size();
    int m=t.size();
    //if(i>=n || j>=m)return 0;
    if(i>=n)return m-j;
    if(j>=m)return n-i;
    if(dp[i][j]!= -1)return dp[i][j];
    int ans=INT_MAX;
 
    if(s[i]!=t[j]){
        ans=min(ans,1+dfs(i+1,j));
        ans=min(ans,1+dfs(i,j+1));

    }
    else{
       ans=dfs(i+1,j+1);
    }
    return dp[i][j]=ans;
}
    int minDistance(string word1, string word2) {
       s=word1;
       t=word2;
       memset(dp,-1,sizeof(dp));
     return dfs(0,0);

    }
};