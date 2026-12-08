class Solution {
public:
    long long maxPairStrength(vector<int>& nums) {
        int n=nums.size();
        long long maxi=0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                long long a=1ll*nums[i]*nums[j];
                long long b=gcd(nums[i],nums[j]);
                b=1ll*b*b;
                maxi=max(maxi,a/b);
            }
        }
        return maxi;
    }
};