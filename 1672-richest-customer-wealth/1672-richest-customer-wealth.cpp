class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int n = accounts.size();
        int m = accounts[0].size();

        int ans = 0;
        int maxi = 0;
        
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                ans += accounts[i][j];
            }
            maxi = max(maxi,ans);
            ans = 0;

        }
        return maxi;
        
        
    }
};