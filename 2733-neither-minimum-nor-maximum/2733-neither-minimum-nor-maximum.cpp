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