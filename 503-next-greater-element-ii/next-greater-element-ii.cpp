class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;

        for(int i=0;i<n;i++){
            int result=-1;

            for(int k=1;k<n;k++){
                int idx=(i+k)%n;

                if(nums[idx]>nums[i]){
                    result=nums[idx];
                    break;
                }
            }

            ans.push_back(result);
        }

        return ans;
    }
};