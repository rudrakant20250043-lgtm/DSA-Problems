class Solution {
public:
    int countPairs(vector<int>& nums, int target) { 
        int n=nums.size();
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]+nums[j]<target)
             ans.push_back({i, j});
            }
        } 
        return ans.size();
    }
};