class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int bestending=arr[0];
        int deleteone=0;
        int ans=arr[0];
        for(int i=1;i<arr.size();i++){
            int prevbest=bestending;
            int v1=arr[i]+bestending;
            int v2=arr[i];
            bestending=max(v1,v2);
            deleteone=max(deleteone+arr[i],prevbest);
            ans=max(ans,max(deleteone,bestending));
        } 
        return ans;
    }
};