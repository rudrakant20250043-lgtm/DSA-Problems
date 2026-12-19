class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) { 
        int n=nums.size();
        int sum=0;
        int result=0;
        unordered_map<int,int>mp;
        mp[0]=1;
        for(int i=0;i<n;i++){
 sum=sum+nums[i];
 int ques=sum%k;
  if(ques < 0) {
                ques += k;
            }
 int freq=mp[ques];
 result=result+freq;
 mp[ques]++;
        } 
        return result;
    }
};