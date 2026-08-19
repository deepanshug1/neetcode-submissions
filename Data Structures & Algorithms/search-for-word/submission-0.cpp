class Solution {
public:

    bool check(vector<vector<char>>& board, string word, int stri, int x, int y){
        if(stri==word.size()){
            return true;
        }
        if(x>=board.size()||y>=board[0].size()||x<0||y<0){
            return false;
        }
        if(word[stri]!=board[x][y])return false;

        char temp=board[x][y];
        board[x][y]='#';

        bool ans=false;

        if(check(board,word,stri+1,x-1,y)||check(board,word,stri+1,x+1,y)||check(board,word,stri+1,x,y-1)||check(board,word,stri+1,x,y+1)){
            ans=true;
        }
        board[x][y]=temp;

        return ans;
    }

    bool exist(vector<vector<char>>& board, string word) {
        for(int i =0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(check(board,word,0,i,j)){
                    return true;
                }
            }
        }
        return false;
    }
};
