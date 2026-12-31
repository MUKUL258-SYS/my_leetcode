class Solution {
public:
unordered_set<int>st;
int mini=INT_MIN;
int n,m;
int dp[3006][3006];
string source,target;
int dfs(int i,int j){
    if(i==n){
        if(j==m)return 0;
        return mini;
    }
    if(dp[i][j]!=-1)return dp[i][j];
    int ans=mini;
    int op1=dfs(i+1,j);
    if(op1!=mini){
        ans=max(ans,(int)st.count(i)+op1);
    }
    if(j<m && source[i]==target[j]){
        int op2=dfs(i+1,j+1);
        if(op2!=mini)
        ans=max(ans,op2);
    }
    return dp[i][j]=ans;
}
    int maxRemovals(string s, string p, vector<int>& t) {
            for(auto i:t){
                st.insert(i);
            }
            n=s.size();
            m=p.size();
            source=s;
            target=p;
            memset(dp,-1,sizeof(dp));
            return dfs(0,0);

    }
};