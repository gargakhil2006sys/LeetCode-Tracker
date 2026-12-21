class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n = candies.size();
        vector<bool> v(n);
        int maxe = *max_element(candies.begin() , candies.end());

        for(int i=0;i<n;i++){
            if(candies[i] + extraCandies >= maxe){
                v[i] =  true; 
            }
        }
        return v;

        
    }
};