class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {

        int n = nums.size();

        // Maximum subarray sum
        int bestending1 = nums[0];
        int ans1 = nums[0];

        for(int i = 1; i < n; i++) {
            int v1 = bestending1 + nums[i];
            int v2 = nums[i];

            bestending1 = max(v1, v2);
            ans1 = max(ans1, bestending1);
        }

        // Minimum subarray sum
        int bestending2 = nums[0];
        int ans2 = nums[0];

        for(int i = 1; i < n; i++) {
            int v1 = bestending2 + nums[i];
            int v2 = nums[i];

            bestending2 = min(v1, v2);
            ans2 = min(ans2, bestending2);
        }

        return max(abs(ans1), abs(ans2));
    }
};