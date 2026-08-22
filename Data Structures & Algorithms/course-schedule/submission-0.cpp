class Solution {
public:

    bool dfs(int i, vector<vector<int>>& arr,vectot<int> &visited){
        if(i>visited.size()||i<0||visited[i]==1)return false;
        visited[i]=1;
        for()
    }

    bool canFinish(int n, vector<vector<int>>& arr) {
        vector<int> visited(n,0);
        return dfs(0,arr,visited);
    }
};
