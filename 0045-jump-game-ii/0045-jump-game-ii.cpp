class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int ttljp = 0, cvg = 0, lstjp = 0;
        int dstn = n - 1;
        if(n == 1) return 0;
        for(int i = 0; i < n; i++){
            cvg = max(cvg, nums[i] + i);
            if(i == lstjp){
                lstjp = cvg;
                ttljp++;
                if(cvg >= dstn){
                    return ttljp;
                }
            }
        }
        return ttljp;
    }
};