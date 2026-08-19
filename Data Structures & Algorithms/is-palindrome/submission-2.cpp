class Solution {
public:
    bool isPalindrome(string s) {

        int j=0;
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
                s[j++]=tolower(s[i]);
            }
        }

        int r=j-1;
        int l=0;

        while(l<r){
            if(s[l++]!=s[r--]){
                return false;
            }
        }

        return true;
        
    }
};
