class Solution {
public:
vector<int>freq;
bool helper(string s,string t,int k){
    int cnt=0;
    string temp="";
/*for(auto ch:s){
    if(freq[ch-'a']<k)continue;
    if(temp!=t){
        temp+=ch;
    }
    else{
        cnt++;
        temp="";
    }
    */
    int n=s.size();
    int m=t.size();
    int j=0;
    for(int i=0;i<n;i++){
        if(s[i]==t[j]){
            j++;
        }
        
        if(j==m){cnt++;
            j=0;}
        
    }
return cnt>=k;
}
    string longestSubsequenceRepeatedK(string s, int k) {
        queue<string>q;
      q.push("");
      string res="";
      string str="";
      freq.resize(26,0);
      for(auto ch:s){
          freq[ch-'a']++;
      }
      for(int i=0;i<26;i++){
        if(freq[i]>=k)str+=(i+'a');
       }
      while(!q.empty()){
        auto f=q.front();
        q.pop();
        for(auto ch:str){
        if(freq[ch-'a']<k)continue;
            string next=f+ch;
            if(helper(s,next,k)){
                res=next;
                q.push(next);
            }
        }
      }
      return res;

    }
};