class Solution {
public:
vector<int>nums;
int mod=1e9+7;
vector<vector<long long>>dp;
long long dfs(int i,int exp){
    int n=nums.size();
    ///if(i>=n)return 1;
    long long curr=nums[i];
    if(exp<1 || exp>curr ){
       return 0;
    }
    if(i == n-1)return 1;
   if(dp[i][exp]!=-1)return dp[i][exp];
    long long ans=0;
    //for(int j=1;j<=exp;j++){
        ans=(ans+dfs(i+1,exp+1))%mod;
        ans=(ans+dfs(i+1,exp-1))%mod;
         ans=(ans+dfs(i+1,exp))%mod;
  //  }
    return dp[i][exp]=ans;
}
    int countGoodArrays(vector<int>& nums) {
        long long ans=0;
        this->nums=nums;
        int n=nums.size();
        if(n==1)return nums[0];
        int maxi=*max_element(nums.begin(),nums.end());
        dp.resize(n+2,vector<long long>(maxi+2,-1));
        for(int i=1;i<=nums[0];i++){
            ans=(ans+dfs(1,i+1))%mod;
             ans=(ans+dfs(1,i-1))%mod;
              ans=(ans+dfs(1,i))%mod;
            
        }
        return ans;
    }
};