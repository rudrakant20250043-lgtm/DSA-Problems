class Solution {
public:
    bool checkPerfectNumber(int num) {
        vector<int>ans;
        int sum=0;
        for(int i=1;i<num;i++){
            if(num%i==0)
            ans.push_back(i);
        } 
        for(int i=0;i<ans.size();i++){
            sum+=ans[i];
        } 
        if(sum==num){
            return true;
        } 
        return false;
    }
};