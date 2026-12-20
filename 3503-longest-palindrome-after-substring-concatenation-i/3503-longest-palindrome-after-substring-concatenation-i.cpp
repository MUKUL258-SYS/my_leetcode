class Solution {
public:
    int longestPalindrome(string s, string t) {
        int n=s.size();
        int m=t.size();
        unordered_map<string,int>mp1,mp2;
         int maxi=0;
        for(int i=0;i<n;i++){
            string str="";
            for(int j=i;j<n;j++){
                str+=s[j];
                string c=str;
                reverse(c.begin(),c.end());
                if(str==c)maxi=max(maxi,(int)c.size());
               mp1[str]++;
             //  mp1[c]++;
            }
        }
        //int maxi=0;
         for(int i=0;i<m;i++){
            string str="";
            for(int j=i;j<m;j++){
                str+=t[j];
                string c=str;
                   reverse(c.begin(),c.end());
                if(str==c)maxi=max(maxi,(int)c.size());
            mp2[str]++;
            //mp2[c]++;
            }
        }
        
        for(auto i:mp1){
           string str=i.first;
               for(auto j:mp2){
                string temp=str+j.first;
                string temp2=temp;
                reverse(temp2.begin(),temp2.end());
               if(temp==temp2){
                maxi=max(maxi,(int)temp.size());
               }
               }
        }
        return maxi;
    }
};