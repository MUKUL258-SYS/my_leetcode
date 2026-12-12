class Solution {
public:
    int longestPalindrome(vector<string>& words) {
        int len=0;
        map<string,int>mp;
        
        for(auto i:words){
            
            string rev="";
            rev+=i[1];
            rev+=i[0];
            if(mp[rev]>0){
                len+=4;
                mp[rev]--;
            }
            else{
                 mp[i]++;
            }
            
           // cout<<i[0]<<endl;
        }
        for(auto i:mp){
            if(i.second==0)continue;
            string s=i.first;
            if(s[0]==s[1]){
                len+=2;
                break;
            }
        }
        return len;
    }
};