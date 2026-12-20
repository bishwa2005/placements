class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;

        int n=nums.size();

        for(int i=0;i<n-1;i++){
            int l=nums[i];
            int s=nums[i];
            for(int j=i+1;j<n;j++){
                l=max(l,nums[j]);
                s=min(s,nums[j]);

                ans+=(l-s);
            }
        }

        return ans;
    }
};