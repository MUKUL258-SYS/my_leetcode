class Solution {
public:
string helper(string s,int n){
   /* string t="";
    for(auto i:s){
            if()
    }
    */
    string temp="abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    string res="";
    for(auto i:s){
     res+=temp[i-'a'+26-n];
    }
    return res;
}
    string decryptMessage(string s) {
        string temp="",res="";
        int n=s.size();
        for(int i=0;i<n;i++){
            char ch=s[i];
            if(ch>='a' && ch<='z'){
                temp+=ch;
            }
            else if(ch=='#'){
              string t="";
              int j=i+1;
              while(j<n && s[j]!=32){
                t+=s[j];
                j++;
              }
              int num=stoi(t);
              num=num%26;
              res+=helper(temp,num);
              res+=" ";
              temp="";
            }
        }
        res.pop_back();
        return res;
    }
};