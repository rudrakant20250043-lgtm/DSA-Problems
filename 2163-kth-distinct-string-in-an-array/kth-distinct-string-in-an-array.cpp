class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> ans;
        int n = arr.size();

        unordered_map<string,int> mp;

        for(int i=0; i<n; i++){
            mp[arr[i]]++;
        }

        for(int i=0; i<n; i++){
            if(mp[arr[i]] == 1){
                ans.push_back(arr[i]);
            }
        }

        if(ans.size() < k) return "";

        return ans[k-1];
    }
};