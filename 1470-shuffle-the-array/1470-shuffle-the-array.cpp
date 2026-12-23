class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> v(2*n);
        
        int st = 0;
        int end = n;
        for(int i=0;i<2*n;i++){
            if(i%2 == 0){
                v[i] = nums[st];
                ++st;
            }else{
                v[i] = nums[end];
                ++end;
            }
            
        }
        return v;
        
    }
};