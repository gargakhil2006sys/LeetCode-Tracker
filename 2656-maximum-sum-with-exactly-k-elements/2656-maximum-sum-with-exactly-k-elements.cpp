class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        int n = nums.size();
        sort(nums.begin() , nums.end());
        int ans = 0;
        for(int i=0;i<k;i++){
            ans += nums[(n - 1)] + i;

        }
        return ans;
        
    }
};