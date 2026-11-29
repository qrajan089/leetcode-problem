class Solution {
public:
    void nextPermutation(vector<int>& nums) {
       int n = nums.size();//
        
        int see_index = -1;
         
        for(int i = n-1; i > 0; i--){
            if(nums[i] > nums[i-1]){
                see_index = i-1;
                break;

            }
        }
           if(see_index != -1){
           int swap_index = see_index;

           for(int j = n-1; j >= see_index+1; j--){
             if(nums[j] > nums[see_index]){
                swap_index = j;
                 break;
             }
           }
         
         swap(nums[see_index], nums[swap_index]);
      }
         reverse(nums.begin() + see_index + 1,nums.end());


    }
};