class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
        int n=nums.size();
        int i=k;
        int j=k;
        int maxi=nums[k];
        int mini=nums[k];
        while(true){
            if(i>=1 && j+1<n){
                if(nums[i-1]>=nums[j+1])
                {
                    mini=min(mini,nums[i-1]);
                    // maxi=max(maxi,mini*(j-i+1));
                    i--;
                }
                else {
                    mini=min(mini,nums[j+1]);
                    // maxi=max(maxi,mini*(j-i+1));
                    j++;
                }
            }
           else if(i>=1){
                 mini=min(mini,nums[i-1]);
                  //maxi=max(maxi,mini*(j-i+1));
                    i--;
            }
           else if(j+1<n){
                 mini=min(mini,nums[j+1]);
                  //maxi=max(maxi,mini*(j-i+1));
                    j++;
            }
        //    cout<<i<<" "<<j<<endl;
           // cout<<j<<endl;
            maxi=max(maxi,mini*(j-i+1));
            if((i==0) && (j+1==n))break;
        }
        return maxi;
    }
};