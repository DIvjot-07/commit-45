class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int m=nums[0],n=nums[0],answer=nums[0];
        for(int i=1;i<int(nums.size());i++){
            int value=nums[i];
            int oldmax=m;
            m=std::max(value,std::max(oldmax*value,n*value));
            n=std::min(value,std::min(oldmax*value,n*value));
            answer=std::max(m,answer);
        }
        return answer;
    }
};
