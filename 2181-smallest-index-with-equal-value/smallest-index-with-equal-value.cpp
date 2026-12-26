class Solution {
public:
    int smallestEqual(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;

        for(int i = 0; i < n; i++){
            if(i % 10 == nums[i]){
                ans.push_back(i);
            }
        }

        if(ans.empty()){
            return -1;
        }

        return *min_element(ans.begin(), ans.end());
    }
};