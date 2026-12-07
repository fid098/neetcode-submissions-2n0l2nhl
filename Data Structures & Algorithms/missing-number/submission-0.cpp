class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int res = nums.size();

        for (int i {}; i < nums.size(); i++){
            res += (i - nums[i]);
        }

        return res;
    


    }
};
