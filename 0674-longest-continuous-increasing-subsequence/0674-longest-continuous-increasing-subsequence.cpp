class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
         
        int n = nums.size();

        int maxLength = 1;
        int currentres = 1;
        
        for (int i = 1; i < nums.size(); ++i) {
            if (nums[i] > nums[i - 1]) {
                currentres++;
                maxLength = max(maxLength, currentres);
            } else {
                currentres = 1;
            }
        }
        
        return maxLength;
    }
};
