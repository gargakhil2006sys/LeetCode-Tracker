class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        
        for(int i=0;i<n;i++){
            int sc = 0;
            while(nums[i] != 0){
                
                nums[i] /= 10;
                sc++;
                
            }
            if(sc % 2==0){
                    count++;
                }
        }
        return count;
    }
};