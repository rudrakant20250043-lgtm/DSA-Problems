class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        int sum=0;
        unordered_map<int,int>mp;

        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }

        for(int i=0;i<n;i++){
            if(mp[nums[i]]==1){
                ans.push_back(nums[i]);
            }
        }

        for(int i=0;i<ans.size();i++){
            sum+=ans[i];
        }

        return sum;
    }
};