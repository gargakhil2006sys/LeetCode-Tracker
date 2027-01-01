class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> c(n);
        for(int i=0; i<n; i++){
            c[(i+k)%n] = nums[i];
        }
        for(int i=0; i<n; i++){
            nums[i] = c[i];
        }
    }
};
//My first approach but TLE
while(k > 0){
    int temp = nums[n-1];

    for(int i=n-1; i>0; i--){
        nums[i] = nums[i-1];
    }

    nums[0] = temp;
    k--;
}
