class Solution {
  public:
    vector<int> nextSmallerEle(vector<int>& arr) {
        //  code here
        int n=arr.size();
        vector<int> nse(n);
        
        stack<int> st;
        
        for(int i=n-1;i>=0;i--){
            while(st.size() && st.top()>=arr[i]) st.pop();
            if(st.size()){
                nse[i]=st.top();
            }
            else{
                nse[i]=-1;
            }
            
            st.push(arr[i]);
        }
        
        return nse;
    }
};