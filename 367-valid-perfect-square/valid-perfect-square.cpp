class Solution {
public:
    bool isPerfectSquare(int num) {
        int start = 0;
        int end = num;
        int ans = 0;

        while(start <= end) {

            int mid = start + (end - start) / 2;

            long long square = 1LL * mid * mid;

            if(square == num) {
                return true;
            }
            else if(square < num) {
                ans = mid;
                start = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }  
        return false;
        
    }
};