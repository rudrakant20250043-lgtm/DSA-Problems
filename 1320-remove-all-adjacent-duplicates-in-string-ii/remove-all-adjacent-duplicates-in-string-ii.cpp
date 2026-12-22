class Solution {
public:
    string removeDuplicates(string s, int k) {
        int n= s.size();
        stack<char>st;
        stack<int>freq;
        string ans;
        for(int i=0;i<n;i++){
            if(st.empty()){
                st.push(s[i]);
                freq.push(1);
                continue;
            } 
            if(st.top()==s[i]){
                st.push(s[i]);
                freq.push(freq.top()+1);

                if(freq.top()==k){
                    for(int j=0;j<k;j++){
                        st.pop();
                        freq.pop();
                    }
                } 
                continue;
            } 
            st.push(s[i]);
            freq.push(1);
        } 
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
            freq.pop();
        } 
        reverse(ans.begin(),ans.end());
        return ans;
    }
};