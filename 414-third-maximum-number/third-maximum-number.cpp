class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long maxi = LLONG_MIN;
        long long secondmaxi = LLONG_MIN;
        long long thirdmaxi = LLONG_MIN;

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] == maxi || nums[i] == secondmaxi || nums[i] == thirdmaxi)
                continue;

            if(nums[i] > maxi) {
                thirdmaxi = secondmaxi;
                secondmaxi = maxi;
                maxi = nums[i];
            }
            else if(nums[i] > secondmaxi) {
                thirdmaxi = secondmaxi;
                secondmaxi = nums[i];
            }
            else if(nums[i] > thirdmaxi) {
                thirdmaxi = nums[i];
            }
        }

        return thirdmaxi == LLONG_MIN ? maxi : thirdmaxi;
    }
};