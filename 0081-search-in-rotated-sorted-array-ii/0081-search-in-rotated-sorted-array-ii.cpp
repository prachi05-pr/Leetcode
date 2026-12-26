class Solution {
public:
    bool search(vector<int>& nums, int target) {
        bool ans=false;
        int st=0;
        int n=nums.size();
        int end=n-1;
        while(end>=st){
         int mid=st + (end-st)/2;
            
        if(nums[mid] == target) {
                return true;
        }

         if (nums[st] == nums[mid] &&
                nums[mid] == nums[end]) {

                st++;
                end--;
            }
            //left half sorted
            else if(nums[mid]>=nums[st] ){
                if(target<nums[mid] && target>=nums[st]){
                    end=mid-1;
                }
                else{
                    st=mid+1;
                }
            }
             //right half sorted
            else{
               if(target>nums[mid] && target<=nums[end]){
                    st=mid+1;
                }
                else{
                    end=mid-1;
                }
               
            }
        }
        return false;
    }
};