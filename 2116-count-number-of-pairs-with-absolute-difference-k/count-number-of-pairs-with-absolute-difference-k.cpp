class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int ans=nums[i]-nums[j];
                if((ans>0&& ans==k)|| (ans<0 &&(-ans)==k)){
                    count++;
                }
            }  
            
        }  
        if(count>0){
            return count;
        } 
        return 0;
        
    }
};