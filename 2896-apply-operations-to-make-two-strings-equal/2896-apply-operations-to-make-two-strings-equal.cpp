class Solution {
public:
int n;
string s1,s2;
int dp[505][3][3];
int x;
int dfs(int i,int carry,int flip){
    if(i==n){
        return 0;
    }
    if(dp[i][carry][flip]!=-1)return dp[i][carry][flip];
    char curr=flip?(s1[i]=='1' ? '0':'1'):s1[i];
    if(curr == s2[i]){
        return dfs(i+1,carry,0);
    }
    int ans=1e9;
    if(i+1<n){
        if(s1[i+1]!=s2[i+1]){
           
            ans=min(ans,1+dfs(i+1,carry,1));
            
        }
        else{
              //s1[i]=s2[i];
          
            ans=min(ans,1+dfs(i+1,carry,1));
        }
    }
     if(carry){
        
        ans=min(ans,x+dfs(i+1,0,0));
       }
       else{
        
        ans=min(ans,dfs(i+1,1,0));
       }
       return  dp[i][carry][flip]=ans;
    
}
    int minOperations(string s1, string s2, int x) {
         n=s1.size();
        int cnt1=0,cnt2=0;
        this->s1=s1;
        this->s2=s2;
        this->x=x;
        for(int i=0;i<n;i++){
             if(s1[i]=='1')cnt1++;
             if(s2[i]=='1')cnt2++;
        }
        if((cnt1%2) != (cnt2%2))return -1;
  memset(dp,-1,sizeof(dp));
        return dfs(0,0,0);
    }
};