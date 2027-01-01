class Solution {
public:
    bool checkString(string s) {
        int n=s.size();
        vector<int>ans;
        for(int i=0;i<n;i++){ 
            if(s[i]=='a')
            ans.push_back(i);

        } 
        for(int i=0;i<n;i++){
            if(s[i]=='b')
             ans.push_back(i);
        } 
        int p=ans.size();
        for(int j=0;j<p-1;j++){
            if(ans[j+1]-ans[j]!=1)
            return false;
        } 
        return true;
    }
};