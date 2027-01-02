class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        vector<int> ans;

        for(int i = 0; i < n; i++) {
            if(isdigit(s[i])) {
                ans.push_back(s[i] - '0');
            }
        }

        int maxi = -1;
        int secondmaxi = -1;

        for(int i = 0; i < ans.size(); i++) {

            if(ans[i] > maxi) {
                secondmaxi = maxi;
                maxi = ans[i];
            }
            else if(ans[i] > secondmaxi && ans[i] < maxi) {
                secondmaxi = ans[i];
            }
        }

        return secondmaxi;
    }
};