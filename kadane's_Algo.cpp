class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int m=INT_MIN,sum=0;
        for (int i = 0;i < int(nums.size());i++){
            sum+=nums[i];
            m=std::max(m,sum);
            if (sum < 0){
                sum=0;
            }
        }
        return m;
    }
};
