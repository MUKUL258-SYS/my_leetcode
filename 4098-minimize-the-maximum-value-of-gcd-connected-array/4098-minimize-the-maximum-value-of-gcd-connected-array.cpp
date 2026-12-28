class Solution {
public:
int smallest_prime(int n){
   /* vector<bool>vis(n+1,true);
    vis[0]=false;
    vis[1]=false;
    for(int i=2;i<=n;i++){
        if(!vis[i])continue;
        for(int j=i*2;j<n;j+=i){
            vis[j]=false;
        }
    }
    for(int i)
    */
    if(n%2 == 0)return 2;
    for(int i=3;(i*i)<=n;i+=2){
        if((n%i)==0)return i;
    }
    return n;
    
}
    long long minimumMaxValue(int n, int index, int value) {
       // long long ans=-1;
        int v=value;
        if(value==1)return -1;
        //if(index==(n-1))return value;
        int cnt=0;
        int vue=smallest_prime(value);
        cout<<vue<<endl;
    cnt=(value-vue)/2;
      /*  while(v>1){

            //v=v/value;
            if(v%2 == 0)v-=2;
           else v-=vue;
            if(v<=1)break;
            cnt++; 
        }
        */
        if(index>0 && cnt<index)return -1;
        if(index == (n-1))return value;
        long long res=value+min(vue,value)+max(0,n-index-2)*2ll;
       /* int i=index+2;

        
        while(i<n){
            res+=2;
            i++;
        }*/
        return res;

    }
};