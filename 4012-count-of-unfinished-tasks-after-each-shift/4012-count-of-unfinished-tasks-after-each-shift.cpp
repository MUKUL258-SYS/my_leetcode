class Solution {
public:
    vector<int> countTasks(vector<int>& tasks, vector<int>& shifts) {
        int n=tasks.size();
        vector<long long>pre(n,0);
        pre[0]=tasks[0];
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+tasks[i];
        }
        vector<int>res;
        long long p=0;
        for(auto i:shifts){
            if((p+i) >= pre.back()){
                res.push_back(0);
                p=0;
            }
            else{
                p+=i;
                auto it=upper_bound(pre.begin(),pre.end(),p);
                res.push_back(n-distance(pre.begin(),it));
            }
        }
        return res;
    }
};