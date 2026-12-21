class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        int res = NULL;

        for(int i = 0; i<n; i++) {
            if(nums[i] == res) {
                count++;
            } else if(count == 0) {
                res = nums[i];
                count = 1;
            } else {
                count--;
            }

        }

        return res;
    }
};