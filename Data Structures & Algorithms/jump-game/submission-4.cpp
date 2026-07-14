class Solution {
public:
    bool canJump(vector<int>& nums) {
        int pt = 0;

        while(pt < nums.size()) {
            if(pt == nums.size() - 1) return true;
            if(nums[pt] == 0) return false;
            int count = nums[pt];
            while(count > 0 && pt < nums.size()){
                if(nums[pt] > count){
                    break;
                }
                pt++;
                count--;
            }
        }
        return true;
    }
};
