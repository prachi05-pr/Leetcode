class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        
        // Fix 1: Handle empty array edge case
        if (n == 0) return 0; 
        
        // Fix 2: Start max_ans at 0 or 1 depending on the first element
        int max_ans = (nums[0] == 1) ? 1 : 0; 
        int j = (nums[0] == 1) ? 1 : 0; 
        
        for (int i = 0; i < n - 1; i++) { 
           
            if (nums[i] == 1 && nums[i+1] == 1) { 
                j++;
            }
            else if (nums[i+1] == 1) { 
                j = 1; 
            }
            else {
                j = 0; 
            }
            max_ans = max(max_ans, j); 
        }
        return max_ans; 
    }
};
