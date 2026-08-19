class Solution {
public:

    bool dfs( vector<vector<int>> &adj,vector<int> &visited,vector<int> &path,int i){
        visited[i]=1;
        path[i]=1;
        
        for(auto it:adj[i]){
            if(!visited[it]){
                if(dfs(adj,visited,path,it))return true;
            }
            else{
                if(path[it]){return true;}
            }
        }
        path[i]=0;
        return false;
    }
    bool canFinish(int V, vector<vector<int>> &edges) {
        // code here
        vector<vector<int>> adj(V);
        
        for(auto e:edges){
            int u = e[1];
            int v = e[0];
            adj[u].push_back(v);
        }
        
        vector<int> visited(V,0);
        vector<int> path(V,0);
        
        for(int i=0;i<V;i++){
            if(!visited[i]){
                if(dfs(adj,visited,path,i))return false;
            }
        }
        
        return true;
    }
};
