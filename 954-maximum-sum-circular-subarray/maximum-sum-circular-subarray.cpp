class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) { 
        // maximum subarray sum 
        int bestending1=nums[0];
        int ans1=nums[0];
        // minimum subarray sum
        int bestending2=nums[0];
        int ans2=nums[0];
        int totalsum=nums[0];
        for(int i=1;i<nums.size();i++){
            totalsum+=nums[i];
            //maximum kadane 
            int v1=bestending1+nums[i];
            int v2=nums[i];
            bestending1=max(v1,v2);
            ans1=max(ans1,bestending1);
            //minimum kadane
            int v3=bestending2+nums[i];
            int v4=nums[i];
            bestending2=min(v3,v4);
            ans2=min(ans2,bestending2);
        } 
        // all elements together 
        if(ans1<0){
            return ans1;
        } 
        return max(ans1,totalsum-ans2);
    }
};