class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        int n=nums.size();
        int j=0;
        bitset<32>curr;
        int ans=0;
        for(int i=0;i<n;i++){
            bitset<32>rightbits(nums[i]);
         while(j<=i && (curr&rightbits).any()){
                curr=curr^(bitset<32>(nums[j]));
                  j++;
            }
            ans=max(ans,i-j+1);
            curr|=rightbits;
        }
        return ans;
    }
};