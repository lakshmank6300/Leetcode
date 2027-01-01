class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int majorityElement = nums[0], cnt = 0;
        for(int i = 0; i < nums.size() - 1; i++){
            if(nums[i] == majorityElement) cnt++;
            else cnt--;
            if(cnt == 0) majorityElement = nums[i+1];
        }
        return majorityElement;
    }
};