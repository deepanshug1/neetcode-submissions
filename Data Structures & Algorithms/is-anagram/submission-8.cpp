class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()){
            return false;
        }
        int i=0;
        unordered_map<char,int> mpp;
        while(i<s.size()){
            mpp[s[i]]++;
            i++;
        }
        i=0;
        while(i<t.size()){
            mpp[t[i]]--;
            if(mpp[t[i]]<0){
                return false;
            }
            i++;
        }
        return true;
    }
};
