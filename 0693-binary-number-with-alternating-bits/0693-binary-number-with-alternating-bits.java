class Solution {
    public boolean hasAlternatingBits(int n) {
     
      while(n>0){
         int last=n & 1;
      int secondLast= (n>>1) & 1;
        if(last==secondLast) return false;

        n=n>>1;
      }
      return true;
    }
}