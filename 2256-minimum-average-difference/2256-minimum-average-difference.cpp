class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
       long long mini=INT_MAX;
       long long t_sum=0;
       int n=nums.size();
       for(auto i:nums)t_sum+=i;
       long long sum=0;
       long long ans=0;
       for(int i=0;i+1<n;i++){
        sum+=nums[i];
        long long rsum=t_sum-sum;
        long long e1=i+1;
        long long e2=n-e1;
        long long diff=abs((sum/e1) - (rsum/e2));
        if(diff<mini){
            mini=diff;
            ans=i;
        }
       }
       if(t_sum/n < mini)ans=n-1;
          return ans;
    }
};