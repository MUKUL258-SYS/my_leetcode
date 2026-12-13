class Solution {
public:
vector<vector<int>>helper(vector<int>&nums){
    int n=nums.size();
   int m=*max_element(nums.begin(),nums.end())+n;
   int mini=1e8;
   vector<vector<int>>v(n,vector<int>(m+1,mini));
   for(int i=0;i<n;i++){
     for(int j=1;j<=m;j++){
        v[i][j]=min(v[i][j-1],(i?v[i-1][j-1]:0)+abs(nums[i]-j));
     }
   }
   return v;

}
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        if(n<3)return -1;
        auto l=helper(nums);
        vector<int>rev=nums;
        reverse(rev.begin(),rev.end());
         int m=*max_element(nums.begin(),nums.end())+n;
   int mini=INT_MAX;
        auto r=helper(rev);
        //int mini=INT_MAX;
        for(int i=1;i<n-1;i++){
            for(int j=1;j<=m;j++){
             mini=min(mini,l[i-1][j-1]+r[n-2-i][j-1]+abs(nums[i]-j));
            }
        }
        return mini;
    }
};