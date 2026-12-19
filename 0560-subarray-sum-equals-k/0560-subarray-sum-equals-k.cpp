class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        int sum=0;
        int count=0;

        vector<int> ps(n,0);
        ps[0]=nums[0];
        for(int i=1;i<n;i++){
            ps[i]= nums[i] + ps[i-1];
        }

        unordered_map<int,int> h;
        for(int j=0;j<n;j++){
        if(ps[j]==k){
            count++;
        }

        int rem= ps[j] - k;
        if(h.find(rem)!=h.end()){
         count+=h[rem];
        }
        // if(h.find(rem)==h.end()){
        //     h[ps[j]]=0;
        // }
        h[ps[j]] ++;
        }
        return count;
    }
};



