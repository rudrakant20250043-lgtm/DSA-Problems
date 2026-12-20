class Solution {
public:
    int hammingDistance(int x, int y) {
      //  dono ka xor kara denge aur jitne 1 aayenge utne different honge
      int ans=x^y;
      int count=0;
      while(ans!=0){ // jabtak ans 1 hai
      count++;
      ans = ans &(ans-1);
      } 
      return count;
    }
};