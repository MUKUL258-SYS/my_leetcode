class Solution {
public:
int helper(vector<int>&nums,int idx){
    unordered_map<int,int>freq,rank;
    int n=nums.size();
    int d=0,cnt=0,ans=0;
 //   int cnt=0;
    for(int i=idx;i<n;i++){
        if(freq[nums[i]]==0){
            //freq[nums[i]]++;
            d++;
            rank[nums[i]]=d;
           // d++;
        }
        freq[nums[i]]++;
        if(freq[nums[i]]>rank[nums[i]])break;
        if(freq[nums[i]]==rank[nums[i]])cnt++;
        if(cnt==d)ans++;
    }
    return ans;
}
    int countStaircase(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;i++){

            //cout<<helper(nums,i);
            //ans+=helper(nums,i);
            //cout<<ans<<endl;
            int v=helper(nums,i);
            ans+=v;
            //cout<<v;
        }
        return ans;
    }
};