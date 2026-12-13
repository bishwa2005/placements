class Solution {
  public:
    void solve(int node,vector<int> &ans,vector<int> &vis,vector<vector<int>> &adj){
        vis[node]=1;
        ans.push_back(node);
        
        for(auto it : adj[node]){
            if(!vis[it]){
                solve(it,ans,vis,adj);
            }
        }
    }
  
    vector<int> dfs(vector<vector<int>>& adj) {
        // Code here
        int n=adj.size();
        vector<int> ans;
        vector<int> vis(n,0);
        solve(0,ans,vis,adj);
        
        return ans;
    }
};