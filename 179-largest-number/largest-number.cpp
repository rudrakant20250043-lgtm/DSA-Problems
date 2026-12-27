class Solution {
public:
    string largestNumber(vector<int>& nums) {
        int n=nums.size();
        vector<string>p;
        for(int i=0;i<n;i++){
            p.push_back(to_string(nums[i]));
        } 
        sort(p.begin(),p.end(),[](string a, string b){
            return a+b>b+a;
        });
        if(p[0]=="0"){
            return "0";
        } 
        string ans="";
        for(int i=0;i<n;i++){
            ans+=p[i];
        } 
        return ans;
    }
};