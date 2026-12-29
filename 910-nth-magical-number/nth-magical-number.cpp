class Solution {
public:
    int nthMagicalNumber(int n, int a, int b) {
        long long start=0;
        long long end=1LL *n*min(a,b);
        long long lcm=1LL*a*b/gcd(a,b);
        long long ans=0;
        int mod = 1e9 + 7;
        while(start<=end){
            long long mid=start+(end-start)/2;
            int count=mid/a+mid/b-mid/lcm;
            if(count>=n){
                ans=mid;
                end=mid-1;
            } 
            else
            start=mid+1;
        } 
        return ans%mod;

    }
};