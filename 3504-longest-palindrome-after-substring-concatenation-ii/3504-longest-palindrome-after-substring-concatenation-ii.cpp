/*class Solution {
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
*/
class Solution {
public:
    int longestPalindrome(string s, string t) {
        reverse(t.begin(), t.end());
        int n = s.length(), m = t.length();
        vector<vector<int>> dp(n+1, vector<int>(m+1));
        vector<int> prefixS(n + 1); // length of maximum palindrome substring starting at prefixS[i]
        vector<vector<bool>> dpS(n, vector<bool>(n)); // stores if s[i...j] is palindromic or not, needed for prefixS computation
        vector<int> prefixT(m + 1); // length of maximum palindromic substring startomg at prefixT[j]. Note now T is reverse of original T
        vector<vector<bool>> dpT(m, vector<bool>(m));
        // prefixS and prefixT is used to incorporate the middle palindrome
        // since any solution will have structure X + middle + reverse of X
        
        int ans = 0;
        for(int i = n-1; i >= 0; i--) {
            for(int j = i; j < n; j++) {
                if(s[i] == s[j] && (j-i < 2 || dpS[i+1][j-1])){
                    // if s[i+1...j-1] is palindromic and s[i] == s[j] then s[i...j] is also palindromic
                    dpS[i][j] = true;
                    prefixS[i] = max(prefixS[i], j - i + 1);
                }
            }
            ans = max(ans, prefixS[i]);
        }

        for(int i = m-1; i >= 0; i--) {
            for(int j = i; j < m; j++) {
                if(t[i] == t[j] && (j-i < 2 || dpT[i+1][j-1])){
                    dpT[i][j] = true;
                    prefixT[i] = max(prefixT[i], j - i + 1);
                }
            }
            ans = max(ans, prefixT[i]);
        }

        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {
                if(s[i-1] == t[j-1]) {
                    dp[i][j] = dp[i-1][j-1] + 1;
                }
                ans = max(ans, 2*dp[i][j] + max(prefixS[i], prefixT[j]));
            }
        }
        return ans;
    }
};