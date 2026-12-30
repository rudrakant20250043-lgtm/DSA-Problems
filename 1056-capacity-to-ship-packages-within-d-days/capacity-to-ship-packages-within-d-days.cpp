

class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();

        int maxi = weights[0];
        int sum = 0;

        for(int i = 0; i < n; i++) {
            maxi = max(maxi, weights[i]);
            sum += weights[i];
        }

        long long start = maxi;
        long long end = sum;
        long long ans = -1;

        while(start <= end) {
            long long mid = start + (end - start) / 2;

            long long packages = 0;
            long long count = 1;

            for(int i = 0; i < n; i++) {
                packages += weights[i];

                if(packages > mid) {
                    count++;
                    packages = weights[i];
                }
            }

            if(count <= days) {
                ans = mid;
                end = mid - 1;
            }
            else {
                start = mid + 1;
            }
        }

        return (int)ans;
    }
};
