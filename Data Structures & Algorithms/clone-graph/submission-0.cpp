/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:

    Node* dfs(Node* node, unordered_map<Node*,Node*> &mpp){
        if(!node)return nullptr;

        if(mpp[node])return mpp[node];

        Node* clone = new Node(node->val);
        mpp[node]=clone;

        for(auto it: node->neighbors){
            clone->neighbors.push_back(dfs(it,mpp));
        } 
        return clone;
    }

    Node* cloneGraph(Node* node) {
        unordered_map<Node*,Node*>mpp;
        return dfs(node,mpp);
    }
};
