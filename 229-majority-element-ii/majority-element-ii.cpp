class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cnt1 = 0, ele1 = INT_MIN, ele2 = INT_MIN, cnt2 = 0;
        for(int i = 0; i < nums.size(); i++){
            if(cnt1 == 0 && ele2 != nums[i]){
                cnt1 = 1; ele1 = nums[i];
            }
            else if(cnt2 == 0 && ele1 != nums[i]){
                cnt2 = 1; ele2 = nums[i];
            }
            else if(nums[i] == ele1)
                cnt1++;
            else if(nums[i] == ele2)
                cnt2++;
            else{
                cnt1--;
                cnt2--;
            }
        }
        int req = (int)(nums.size() / 3) + 1;
        vector<int> res;
        cnt1 = 0;
        cnt2 = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == ele1) cnt1++;
            else if(nums[i] == ele2) cnt2++;
        }

        if(cnt1 >= req) res.push_back(ele1);
        if(cnt2 >= req) res.push_back(ele2);
        return res;
    }
};