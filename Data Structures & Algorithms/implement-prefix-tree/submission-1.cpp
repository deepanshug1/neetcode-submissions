struct TrieNode{
    TrieNode* alphs[26];
    bool end;

    TrieNode(){
        end=false;
        for(int i=0;i<24;i++){
            alphs[i]=nullptr;
        }
    }

    void setEnd(){
        end=true;
    }

    bool contains(char a){
        return alphs[a-'a'];
    }

    void insert(char a, TrieNode* node){
        alphs[a-'a']=node;
    }

    TrieNode* get(char a){
        return alphs[a-'a'];
    }

};

class PrefixTree {
    TrieNode* root;
public:
    PrefixTree() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* node =root;
        for(int i=0;i<word.size();i++){
            if(!node->contains(word[i])){
                node->insert(word[i],new TrieNode());
            }
            node=node->get(word[i]);
        }
        node->setEnd();
    }
    
    bool search(string word) {
        TrieNode* node =root;
        for(int i=0;i<word.size();i++){
            if(!node->contains(word[i])){
                return false;
            }
            node=node->get(word[i]);
        }
        return node->end;
    }
    
    bool startsWith(string word) {
        TrieNode* node =root;
        for(int i=0;i<word.size();i++){
            if(!node->contains(word[i])){
                return false;
            }
            node=node->get(word[i]);
        }
        return true;
    }
};
