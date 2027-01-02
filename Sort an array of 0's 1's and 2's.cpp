class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        int n = nums.size();
        int i = 0, low = 0, hi = n-1;
        while (i <= hi){
            if (nums[i] == 0){
                swap(nums[i],nums[low]);
                low++;
                i++;        
            }
            else if (nums[i] == 2){
                swap(nums[i],nums[hi]);
                hi--;
            }
            else{
                i++;
            }
        }
    }
};
