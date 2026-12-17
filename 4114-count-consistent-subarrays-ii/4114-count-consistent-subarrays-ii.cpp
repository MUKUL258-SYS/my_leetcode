class Solution {
public:
    long long countConsistent(vector<int>& nums) {
        int n=nums.size();

        long long ans=0;
        stack<int>s;
        vector<int>left(n,-1);
       vector<int>right(n,n);
        for(int i=0;i<n;i++){
     while(s.size() && (nums[i]<nums[s.top()]) && ((nums[i]&nums[s.top()]) == nums[i]))s.pop();
            if(s.empty())left[i]=-1;
            else left[i]=s.top();
            s.push(i);
        }
        s=stack<int>();
        for(int i=n-1;i>=0;i--){
 while(s.size() && (nums[i]<=nums[s.top()]) && ((nums[i]&nums[s.top()]) == nums[i]))s.pop();
            if(!s.empty())right[i]=s.top();
            ans+=(1ll * (i-left[i]) * (right[i]-i));
            s.push(i);


        }
        return ans;
    }
    };
  