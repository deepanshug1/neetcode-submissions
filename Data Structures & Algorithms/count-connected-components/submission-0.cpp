class Solution {
public:

    void dfs(vector<int> adj[], vector<int>&visited,int i,int &ans ){
        if(visited[i])return;
        visited[i]=1;

        for(auto it:adj[i]){
            dfs(adj,visited,it,ans);
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int>adj[n];
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int>visited(n,0);
        int ans=0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                ans++;
                dfs(adj,visited,i,ans);
            }
        }
        return ans;
    }
};
