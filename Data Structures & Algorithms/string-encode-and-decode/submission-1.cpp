class Solution {
public:

    string encode(vector<string>& strs) {
        string ans="";
        for(auto s:strs){
            ans=ans+"//"+s;
        }
        return ans;
    }

    vector<string> decode(string s) {
        if(s.size()==0){return {""};};
        vector<string> ans;
        string temp="";
        for(int i=2;i<s.size();i++){
            if((s[i]=='/') & (s[i+1]=='/')){
                ans.push_back(temp);
                temp="";
                i=i+2;
            }
            temp+=s[i];
        }
        ans.push_back(temp);

        return ans;
    }
};
