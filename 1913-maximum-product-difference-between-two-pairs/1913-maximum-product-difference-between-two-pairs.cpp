class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        int n = nums.size();
        int max = 0;
        int smax = 0;
        int maxIndex = -1;

        for(int i=0;i<n;i++){
            if(nums[i] > max){
                max = nums[i];
                maxIndex = i;
            }
        }

        for(int i=0;i<n;i++){
            if(nums[i] > smax && i != maxIndex){
                smax = nums[i];
            }
        }

        int min = 100000;
        int smin = 100000;
        int minIndex = -1;

        for(int i=0;i<n;i++){
            if(nums[i] < min){
                min = nums[i];
                minIndex = i;
            }
        }

        for(int i=0;i<n;i++){
            if(nums[i] < smin && i != minIndex){
                smin = nums[i];
            }
        }

        return ((max * smax) - (min * smin));
    }
};
//Second Approach with O(n log n) Time complexity
class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin() , nums.end());
        return abs((nums[0] * nums[1]) - (nums[n-2] * nums[n-1]));
    }
};
//But this soln came to my mind first acc to me this is easier as compared to 1st approach






