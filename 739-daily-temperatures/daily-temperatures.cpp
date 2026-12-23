class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<int> st;
        vector<int> ans(n, -1);

        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() &&
                  temperatures[st.top()] <= temperatures[i]) {
                st.pop();
            }
            if(!st.empty()) {
                ans[i] = st.top();
            }
            st.push(i);
        }

        vector<int> p;
        for(int i = 0; i < n; i++) {
            if(ans[i] == -1)
                p.push_back(0);
            else
                p.push_back(ans[i] - i);
        }
        return p;
    }
};