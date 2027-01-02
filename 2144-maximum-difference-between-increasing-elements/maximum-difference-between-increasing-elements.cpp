class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;

        for(int i = 0; i < n; i++) {
            for(int j = i+1; j < n; j++) {
                if(nums[j] > nums[i]) {
                    ans.push_back(nums[j] - nums[i]);
                }
            }
        }

        if(ans.empty()) return -1;

        int maxi = ans[0];

        for(int i = 0; i < ans.size(); i++) {
            if(ans[i] > maxi) {
                maxi = ans[i];
            }
        }

        return maxi;
    }
};