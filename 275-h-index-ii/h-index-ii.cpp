class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n=citations.size();
        // array sorted pehle se hai
        int start=0,end=n-1,ans=0;
        while(start<=end){
            int mid=start+(end-start)/2;
            int count=n-mid;
            if(citations[mid]>=count){ 
                ans=count;
                end=mid-1;
            } 
            else{
                start=mid+1;
            }
        } 
        return ans;
    }
};