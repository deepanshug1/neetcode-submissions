class Solution {
public:
    void dfs(vector<vector<char>>& grid,int r,int c,unordered_set<string> &visited){
        vector<pair<int,int>> ds = {{1,0},{-1,0},{0,1},{0,-1}};
        queue<pair<int,int>> q;
        q.push({r,c});
        while(!q.empty()){
            auto [r,c]=q.front();
            q.pop();
            for(auto [dr,dc]:ds){
                int nr=r+dr;
                int nc=c+dc;
                if(nr>=0&&nc>=0&&nr<grid.size()&&nc<grid[0].size()&&grid[nr][nc]=='1'&&visited.find(to_string(nr)+","+to_string(nc))==visited.end()){
                    visited.insert(to_string(nr)+","+to_string(nc));
                    q.push({nr,nc});
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int ans=0;
        unordered_set<string>visited;
        for(int r=0;r<grid.size();r++){
            for(int c=0;c<grid[0].size();c++){
                if(grid[r][c]=='1'&&visited.find(to_string(r)+","+to_string(c))==visited.end()){
                    ans++;
                    visited.insert(to_string(r)+","+to_string(c));
                    dfs(grid,r,c,visited);
                }
            }
        }
        return ans;
    }
};
