class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();
        int index=-1;
        //find break point
        for(int i=n-2;i>=0;i--){
            if(nums[i+1]>nums[i]){
                index=i;
                break;
            }
        }
        //step 2 find next greater element
        if(index!= -1){
        for(int i=n-1; i>index; i--){
            if(nums[i]>nums[index]){
              swap(nums[i],nums[index]);
              break;
            }
        }
        }

        //step 3
        reverse(nums.begin()+ index + 1,nums.end());

    }
};