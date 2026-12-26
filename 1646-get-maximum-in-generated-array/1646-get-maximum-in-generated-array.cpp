class Solution {
public:
    int getMaximumGenerated(int n) {
        if(n == 0) return 0;
        vector<int> v(n+1);
        int m = 1;
        v[0] = 0;
        v[1] = 1;

        for(int i=2; i<n+1; i++){
            if(i%2 == 0){
                v[i] = v[i/2];
            }else{
                v[i] = v[i/2] + v[i/2+1];
            }

            m = max(m, v[i]);
        }
        return m;
    }
};