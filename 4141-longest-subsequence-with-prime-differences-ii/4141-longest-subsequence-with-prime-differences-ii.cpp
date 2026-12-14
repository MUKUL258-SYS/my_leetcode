class Solution {
public:
vector<int>nums;
unordered_map<int,int>mp;
int n;
vector<int>dp;
// Precomputes primes up to MAXN in O(N log log N) time
void buildSieve(int maxN) {
    vector<bool> isPrime(maxN + 1, true);
    isPrime[0] = false;
    if (maxN >= 1) isPrime[1] = false;

    for (int i = 2; 1LL * i * i <= maxN; ++i) {
        if (isPrime[i]) {
            // Start marking multiples from i * i
            for (int j = i * i; j <= maxN; j += i) {
                isPrime[j] = false;
            }
        }
    }
for(int i=0;i<=maxN;i++){
    if(isPrime[i])mp[i]++;
}
    //return isPrime;
}
int dfs(int i){
    if(i>=n){
        return 0;
    }
    if(dp[i]!=-1)return dp[i];
   // int len=dfs(i+1);
   int len=1;
    for(int j=i+1;j<n;j++){
        int diff=abs(nums[j]-nums[i]);
        if(mp.count(diff))
        len=max(len,1+dfs(j));
    }
    return dp[i]=len;
}
    int longestGoodSubsequence(vector<int>& nums) {
        this->nums=nums;
        n=nums.size();
        dp.resize(n+1,-1);
        int m=*max_element(nums.begin(),nums.end());
        buildSieve(m+1);
      //  return 1+dfs(0);
      int maxi=1;
      for(int i=0;i<n;i++){
   maxi=max(maxi,dfs(i));
      }
     // if(maxi>1)maxi++;
return maxi;
    }
};