class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        int current = 0;

        for(int i = 0; i + 2 < n; i++) {
            if(nums[i+2] - nums[i+1] == nums[i+1] - nums[i]) {
                current++;
                count += current;
            }
            else {
                current = 0;
            }
        }

        return count;
    }
};