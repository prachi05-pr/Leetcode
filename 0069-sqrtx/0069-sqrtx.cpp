class Solution {
public:
    int mySqrt(int x) {
        if(x==1){
            return 1;
        }
        int l=1;
        int r=x/2;
        while(r>=l){
            int mid=l + (r-l)/2;
            long long ans= 1LL* mid*mid;
            if(ans == x){
                return mid;
            }
            else if(ans>x){
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return l-1;
    }
};