class Solution {
public:

    string encode(vector<string>& strs) {
        string ans;
        for(int i=0; i<strs.size();i++){
            string len = to_string(strs[i].size());
            ans+=len+'#'+strs[i];
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        string size="";
        
        for(int i=0;i<s.size();i++){
            while(s[i]!='#'){
                size+=s[i];
                i++;
            }
            int numsize=stoi(size);
            size="";
            i++;
            int j=0;
            string temp="";
            while(j<numsize){
                temp+=s[i+j];
                j++;
            }
            ans.push_back(temp);
            i=i+j-1;
        }
        return ans;

    }
};
