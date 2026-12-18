class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int n = accounts.size();
        int m = accounts[0].size();
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                ans[i] += accounts[i][j];
            }
        }
        sort(ans.begin() , ans.end());
        return ans[ans.size() - 1];
        
    }
};