class Solution {
  public:
    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        int n=adj.size();
        
        vector<int> indegree(n,0);
        
        for(auto it : adj){
            for(auto i : it){
                indegree[i]+=1;
            }
        }
        
        queue<int> q;
        
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        
        vector<int> topo;
        
        while(q.size()){
            int node=q.front();
            q.pop();
            
            topo.push_back(node);
            
            for(auto it : adj[node]){
                indegree[it]--;
                if(indegree[it]==0){
                    q.push(it);
                }
            }
        }
        
        return topo;
    }
};