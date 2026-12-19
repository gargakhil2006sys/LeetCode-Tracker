class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int y = n/2;
        sort(nums.begin() , nums.end());
        for(int i=0;i < n ;i+=2){
            ans += min(nums[i] , nums[i+1]);
        }
        return ans;

        
    }
};