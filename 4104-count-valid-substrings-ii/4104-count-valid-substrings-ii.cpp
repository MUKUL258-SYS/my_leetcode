class Solution {
public:
    long long countValidSubstrings(string s) {
        int n=s.size();
        int last_a=-1;
        int last_ab=-1;
        int last_abc=-1;
        long long ans=0;
        for(int i=0;i<n;i++){
            char ch=s[i];
            if(ch=='a'){
                last_a=i;
            }
           else if(ch=='b'){
              if(last_a!=-1){
                last_ab=max(last_ab,last_a);
              }
           }
           else{
              if(last_ab!=-1){
                last_abc=max(last_ab,last_abc);
              }
              //ans+=(i-last_abc);
           }
            ans+=(i-last_abc);

        }
        return ans;
    }
};