class Solution {
public:
    bool validMountainArray(vector<int>& arr) {

        int n = arr.size();

        if(n < 3) return false;

        int start = 0;
        int end = n - 1;

        while(start < end) {

            int mid = start + (end - start) / 2;

            if(arr[mid] < arr[mid + 1]) {
                start = mid + 1;
            }
            else {
                end = mid;
            }
        }

        int peak = start;

        if(peak == 0 || peak == n - 1) return false;

        for(int i = 0; i < peak; i++) {
            if(arr[i] >= arr[i + 1]) return false;
        }

        for(int i = peak; i < n - 1; i++) {
            if(arr[i] <= arr[i + 1]) return false;
        }

        return true;
    }
};