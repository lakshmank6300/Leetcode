class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int pref = 1, suff = 1, n = nums.size();
        int mx = INT_MIN;
        for(int i = 0; i < nums.size(); i++){
            pref = pref * nums[i];
            suff = suff * nums[n - i - 1];
            mx = max( pref , max(suff, mx));
            if( pref == 0) pref = 1;
            if( suff == 0) suff = 1;
        }
        return mx;
    }
};