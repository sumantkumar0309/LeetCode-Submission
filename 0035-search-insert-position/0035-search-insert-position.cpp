class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {

        int n = nums.size()-1;
        int i =0;
        while(i <= n){
            if(nums[i]>=target){
                return i;
            }
            i++;
        }
        return n + 1;
    }
};