class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int idx = -1;
        long long mini = LLONG_MAX;

        vector<long long> pre(n, 0);
        vector<long long> suf(n, 0);

        pre[0] = nums[0];

        for(int i = 1; i < n; i++) {
            pre[i] = pre[i-1] + nums[i];
        }

        suf[n-1] = nums[n-1];

        for(int i = n-2; i >= 0; i--) {
            suf[i] = suf[i+1] + nums[i];
        }

        for(int i = 0; i < n; i++) {
            long long left = pre[i] / (i+1);

            long long right = 0;

            if(i != n-1) {
                right = suf[i+1] / (n-i-1);
            }

            long long avg = abs(left - right);

            if(avg < mini) {
                mini = avg;
                idx = i;
            }
        }

        return idx;
    }
};