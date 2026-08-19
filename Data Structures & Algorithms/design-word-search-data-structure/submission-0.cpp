class WordDictionary {
    struct TrieNode{
        TrieNode* alphs[26];
        bool end;

        TrieNode(){
            end=false;
            for(int i=0;i<26;i++){
                alphs[i]=nullptr;
            }
        }

        void insert(char a, TrieNode* node){
            alphs[a-'a']=node;
        }

        TrieNode* get(char a){
            return alphs[a-'a'];
        }

        void setEnd(){
            end=true;
        }

        bool contains(char a){
            return alphs[a-'a'];
        }
    };
public:
    TrieNode* root;
    bool df(string word, int index, TrieNode* node){
        if(!node) return false;
        if(index==word.size())return node->end;
        if(word[index]=='.'){
            for(int i=0;i<26;i++){
                if(df(word,index+1,node->alphs[i]))return true;
            }
            return false;
        }
        else{
            return node->contains(word[index])&&df(word,index+1,node->get(word[index]));
        }
    }
    WordDictionary() {
        root= new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* node = root;
        for(int i=0;i<word.size();i++){
            if(!node->contains(word[i])){
                node->insert(word[i], new TrieNode());
            }
            node=node->get(word[i]);
        }
        node->setEnd();
    }
    
    bool search(string word) {
        return df(word,0,root);
    }
};
