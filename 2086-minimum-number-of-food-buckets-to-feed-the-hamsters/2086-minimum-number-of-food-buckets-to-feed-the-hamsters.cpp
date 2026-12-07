class Solution {
public:
    int minimumBuckets(string h) {
       int n=h.size();
       int ans=0;
       for(int i=0;i<n;i++){
        if(h[i]!='H')continue;
        if(i+1<n && h[i+1]=='.'){
            ans++;
            i+=2;
        }
        else if(i-1>=0 && h[i-1]=='.'){
            ans++;
        }
        else return -1;

       }
       return ans; 
    }
};