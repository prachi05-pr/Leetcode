class Solution {
public:
    int findMin(vector<int>& nums) {
        int mn=INT_MAX;
        int st=0;
        int ans=INT_MAX;
        int end=nums.size() -1;
        while(st<=end){
              if (nums[st] <= nums[end]) {
                ans = min(ans, nums[st]);
                break;
            }
             int mid=st + (end-st)/2;
               
          // Left half is sorted
            if (nums[st] <= nums[mid]) {

                ans = min(ans, nums[st]);

                st = mid + 1;
            }

            // Right half is sorted
            else {

                ans = min(ans, nums[mid]);

                end = mid - 1;
            }
        }
        return ans;
    }
};