class Solution {
public:
    bool isPossible(int days,int capacity,vector<int>& weights){
    int sum=0;
    int day=1;
    for(int wt:weights){
        if(sum+wt>capacity){
            day++;
            sum=0;
        }
        sum+=wt;
    }
    return day<=days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low=*max_element(weights.begin(),weights.end());
        int ans=0;
        int high=0;
        for(int wt:weights){
        high+=wt;
        }
        while(high>=low){
            int mid= low + (high-low)/2;
            if(isPossible(days,mid,weights)){
            ans=mid;
            high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
};