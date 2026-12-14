class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int minLnt = INT_MAX;
        int csum = 0;
        int l = 0;
        int r = 0;
        while(r < nums.size()){
            csum += nums[r];
            r++;
            while(csum >= target){
                int cws = r - l;
                minLnt = min(minLnt, cws);
                csum -= nums[l];
                l++;
            }
        }
        if(minLnt == INT_MAX) return 0;
        else return minLnt;
    }
};