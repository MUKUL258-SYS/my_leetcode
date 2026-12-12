class Solution {
public:
    bool makeStringsEqual(string s, string t) {
        int n=s.size();
        string s1="";
        string s2="";
        while(n--){
            s1+="0";
            s2+="1";
        }
        if(s==s1 && t!=s)return false;
        if(t==s1 && s!=t)return false;
        return true;
    }
};