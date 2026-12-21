class Solution {
public:
vector<bool>online;
vector<vector<pair<int,int>>>adj;
int n;
bool helper(int mid,long long k){
    priority_queue<pair<long long,long long>,vector<pair<long long,long long>>,greater<pair<long long,long long>>>pq;
    pq.push({0,0});
    vector<long long>dist(n,LLONG_MAX);
    dist[0]=0;
    while(!pq.empty()){
        auto [d,u]=pq.top();
         pq.pop();
         if(u==(n-1))return true;
         if(d>dist[u])continue;
        for(auto &[v,wt]:adj[u]){
            long long new_dist=wt+d;
            if(wt<mid)continue;
          ////  if(online[v]==false)continue;
            if(new_dist>k)continue;
            if(new_dist>=dist[v])continue;
            dist[v]=new_dist;
            pq.emplace(new_dist,v);
            
        }
    }
    return false;
}
    int findMaxPathScore(vector<vector<int>>& edges, vector<bool>& online, long long k) {
        n=online.size();
        adj.resize(n);
         int s=INT_MAX;
        int e=INT_MIN;
        for(auto i:edges){
            if(!online[i[0]] || !online[i[1]])continue;
            adj[i[0]].push_back({i[1],i[2]});
            s=min(s,i[2]);
            e=max(e,i[2]);
        }
        this->online=online;
        
        int ans=-1;
        while(s<=e){
            int mid=(s+e)/2;
            if(helper(mid,k)){
                ans=max(ans,mid);
                s=mid+1;
            }
            else{
                e=mid-1;

            }
        }
        return ans;
    }
};