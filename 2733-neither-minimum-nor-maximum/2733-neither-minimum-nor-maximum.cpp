// Approach 1: Using minimum and maximum with linear traversal.O(n)
class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        int n = nums.size();
        int m = 0;
        for(int i=0;i<n;i++){
            if(nums[i] > m){
                m = nums[i];
            }
        }
        int s = 100000;
        for(int i=0;i<n;i++){
            if(nums[i] < s){
                s = nums[i];
            }
        }
        for(int i=0;i<n;i++){
            if(nums[i] < m && nums[i] > s){
                return nums[i];
            }
        }
        return -1;
    }
};
// Approach 2: Using conditional comparisons on the first three elements.O(1)
class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        int n = nums.size();
        if(n < 3){
        return -1;
        }
        int a,s,d;
        a = nums[0];
        s = nums[1];
        d = nums[2];
        if((a<s || a<d) && (a>s || a>d)){
            return a;
        }
        else if((s<a || s<d) && (s>a || s>d)){
            return s;
        }
        else{
            return d;
        }
        

    }
};
