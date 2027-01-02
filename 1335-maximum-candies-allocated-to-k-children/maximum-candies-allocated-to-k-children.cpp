class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {
        int n=candies.size();
        int start=1;
        int end=*max_element(candies.begin(),candies.end());
         int ans = 0;
        while(start<=end){
            int mid=start+(end-start)/2;
        
            long long count=0;
            for(int i=0;i<n;i++){ 
                count+=candies[i]/mid;

            } 
            if(count>=k){
                ans=mid;
                start=mid+1;
            } 
            else
            end=mid-1;
        } 
        return ans;
    }
};