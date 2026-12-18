class Solution {
public:
    int maximumSum(vector<int>& nums) {
         int n=nums.size();
        int bestending=nums[0];
        int ans=nums[0];
        int deleteone=0;
        for(int i=1;i<n;i++){ 
            int prevbest=bestending;
            int v1=bestending+nums[i];
            int v2=nums[i];
            bestending=max(v1,v2);
            deleteone=max(deleteone+nums[i],prevbest);
            ans=max(ans,max(bestending,deleteone));
        } 
        return ans;
    }
};