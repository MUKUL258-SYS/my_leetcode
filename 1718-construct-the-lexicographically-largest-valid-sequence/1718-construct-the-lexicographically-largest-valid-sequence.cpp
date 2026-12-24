class Solution {
public:
vector<int>res;
bool dfs(int n,int l,vector<int>&arr,vector<bool>&vis){
    if(l==arr.size()){
      res=arr;
      return true;
    }
    if(arr[l]!=-1)return dfs(n,l+1,arr,vis);
    for(int i=n;i>=1;i--){
        if(vis[i])continue;
       int r=i==1?l:l+i;
       if(r<arr.size() && arr[l]==-1 && arr[r]== -1){
        arr[l]=i;
        arr[r]=i;
        vis[i]=true;
        if(dfs(n,l+1,arr,vis))return true;
        arr[l]=-1;
        arr[r]=-1;
        vis[i]=false;
       }
    }
    return false;
}
    vector<int> constructDistancedSequence(int n) {
      //this->n=n;
     //e arr.resize(2*n,-1);
    
  vector<int>arr(2*n-1,-1);
  vector<bool>vis(n+1,false);
  dfs(n,0,arr,vis);
  return res;

    }
};