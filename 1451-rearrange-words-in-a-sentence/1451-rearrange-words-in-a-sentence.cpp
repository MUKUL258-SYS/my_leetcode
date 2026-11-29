class Solution {
public:
    string arrangeWords(string text) {
        string temp="";
        text[0]=std::tolower(text[0]);
        vector<pair<string,int>>v;
        int k=0;
        for(auto &ch:text){
            if(ch==32){
             v.push_back({temp,k-1});
             temp="";
            }
            else temp+=ch;

            k++;
        }
        if(temp.size()>0)v.push_back({temp,k-1});
        sort(v.begin(),v.end(),[&](const pair<string,int>&a,const pair<string,int>&b){
                if(a.first.size()!=b.first.size()){
                    return a.first.size()<b.first.size();
                }
                else{
                    return a.second<b.second;
                }
        });
        string res="";
        for(auto i:v){
            res+=i.first;
            res+=" ";
        }
        res[0]=std::toupper(res[0]);
        res.pop_back();
        return res;
    }
};