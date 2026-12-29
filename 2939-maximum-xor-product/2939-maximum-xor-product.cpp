class Solution {
public:
    int maximumXorProduct(long long a, long long b, int n) {
        int mod=1e9+7;
        for(int i=n-1;i>=0;i--){
            long long x=1ll<<i;
            if((__int128)a*b<((__int128)(a^x)*(b^x))){
                a^=x;
                b^=x;
            }
        }
        return ((a%mod) *(b%mod))%mod;
        
    }
};