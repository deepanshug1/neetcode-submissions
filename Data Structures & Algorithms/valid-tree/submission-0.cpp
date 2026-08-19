class Solution {
public:

    bool cycle(vector<vector<int>> &adj,vector<int> &visited,int i, int src){
        visited[i]=1;

        for(auto it:adj[i]){
            if(!visited[it]){
                if(cycle(adj,visited,it,i))return true;
            }
            else{
                if(it!=src){return true;}
            }
        }
        return false;
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for(auto e:edges){
            int u=e[0];
            int v=e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> visited(n,0);
        if(cycle(adj,visited,0,-1))return false;
        for(int i=0;i<n;i++){
            if(!visited[i])return false;
        }
        return true;
    }
};
