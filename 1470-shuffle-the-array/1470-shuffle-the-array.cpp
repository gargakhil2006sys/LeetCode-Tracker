class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int a = 2*n;
        vector<int> v(a);
        
        int st = 0;
        int end = n;
        for(int i=0;i<a;i++){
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