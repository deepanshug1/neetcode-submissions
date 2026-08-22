class Solution {
public:
    bool isPalindrome(string s) {
        
        int i =0;
        int n=s.size()-1;

        while(i<n){
            if(!isalnum(s[i])){
                i++;
            }
            if(!isalnum(s[n])){
                n--;
            }
            if(i<n&&tolower(s[i++])!=tolower(s[n--])){
                return false;
            }
        }
        return true;
    }
};
