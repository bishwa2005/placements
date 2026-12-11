class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        int n=adj.size();
        
        queue<int> q;
        q.push(0);
        
        vector<int> ans;
        
        vector<int> vis(n,0);
        vis[0]=1;
        
        while(q.size()){
            int s=q.size();
            for(int i=0;i<s;i++){
                int t=q.front();
                q.pop();
                ans.push_back(t);
                for(auto it : adj[t]){
                    if(!vis[it]){
                        vis[it]=1;
                        q.push(it);
                    }
                }
            }
        }
        
        return ans;
    }
};