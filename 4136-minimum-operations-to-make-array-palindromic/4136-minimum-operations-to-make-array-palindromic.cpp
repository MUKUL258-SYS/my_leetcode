class Solution {
public:
unordered_map<int,int>p;
int f(int x){
    if(!p.count(x))return x;
    return p[x]=f(p[x]);
}
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        int res=0;
        for(int i=0;i<(n/2);i++){
            int x=f(nums[i]);
            int y=f(nums[n-i-1]);
            if(x!=y){
              p[x]=y;
               res++;
            }
        }
        return res;
    }
};