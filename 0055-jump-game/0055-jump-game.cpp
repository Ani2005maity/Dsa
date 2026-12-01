class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int fd = n - 1;
        for(int j = n - 2; j >= 0; j--){
            if(fd - j <= nums[j]){
                fd = j;
            }
        }
        return fd == 0;
    }
};