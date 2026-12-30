class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int n=nums.size();
        int maxi=nums[0];
        int sum=0;
        for(int i=0;i<n;i++){
            maxi=max(maxi,nums[i]);
            sum+=nums[i];
        }  
        long long start=maxi;
        long long end=sum;
        long long ans=-1;
        while(start<=end){
            int mid=start+(end-start)/2;
            int count=1,subarray=0;
for(int i=0; i<n; i++){
    subarray += nums[i];

    if(subarray > mid){
        count++;
        subarray = nums[i];
    }
}
        
        if(count<=k){
            ans=mid;
            end=mid-1;
        } 
        else{
            start=mid+1;
        } 
        } 
        return ans;
    }
};