class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int n = gain.size();

        vector<int> prefix(n+1, 0);

        for(int i = 1; i <= n; i++) {
            prefix[i] = prefix[i-1] + gain[i-1];
        }

        int highest = prefix[0];

        for(int i = 1; i <= n; i++) {
            highest = max(highest, prefix[i]);
        }

        return highest;
    }
};