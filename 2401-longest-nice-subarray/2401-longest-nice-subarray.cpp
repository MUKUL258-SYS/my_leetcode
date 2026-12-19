class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        int n=nums.size();
       //bitset<int>b(31,0);
       int l=0;
       int ans=0;
       int curr=0;
       for(int r=0;r<n;r++){
        while(l<=r && (curr & nums[r])!=0){
            curr=curr^nums[l];
            l++;
        }
        ans=max(ans,r-l+1);
        curr=curr|nums[r];

       }
       return ans;
    }
};