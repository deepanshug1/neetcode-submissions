class Solution {
public:
    struct TrieNode{
        TrieNode* arr[26];
        string word;

        TrieNode(){
            for(int i=0;i<26;i++){
                arr[i]=nullptr;
            }
            word="";
        }
    };

    TrieNode* buildTrie(vector<string>& words) {
        TrieNode* root =new TrieNode();
        for(auto word:words){
            TrieNode* node=root;
            for(auto ch: word){
                if(!(node->arr[ch-'a'])){
                    node->arr[ch-'a']=new TrieNode();
                }
                node=node->arr[ch-'a'];
            }
            node->word=word;
        }
        return root;
    }

    void dfs(vector<vector<char>>& board, vector<string>& ans, int i, int j, TrieNode* node){

        char c=board[i][j];
        if(c=='#'||!node->arr[c-'a'])return;

        node=node->arr[c-'a'];

        if(node->word!=""){
            ans.push_back(node->word);
            node->word="";
        }
        board[i][j] = '#';
        if(i<board.size()-1)dfs(board,ans,i+1,j,node);
        if(i>0)dfs(board,ans,i-1,j,node);
        if(j<board[0].size()-1)dfs(board,ans,i,j+1,node);
        if(j>0)dfs(board,ans,i,j-1,node);
        board[i][j] = c;
    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        TrieNode* root= buildTrie(words);
        vector<string> ans;
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                dfs(board,ans,i,j,root);
            }
        }
        return ans;
    }
};
