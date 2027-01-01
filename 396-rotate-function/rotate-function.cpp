class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        int n = nums.size();

        long long sum = 0;
        long long result = 0;

        for(int i = 0; i < n; i++) {
            sum += nums[i];
            result += 1LL * i * nums[i];
        }

        long long ans = result;

        for(int i = 1; i < n; i++) {
          result = result + sum - 1LL * n * nums[n-i];
            ans = max(ans, result);
        }

        return ans;
    }
};