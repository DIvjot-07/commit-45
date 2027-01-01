class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int i = 0;
        int el = nums[i];
        int cnt = 1;
        for(int j = i + 1 ; j < int(nums.size());j++){
            if(cnt == 0){
                el=nums[j];
                cnt++;
            }
            else if(el == nums[j]){
                cnt++;
            }
            else{
                cnt--;
            }
        }
        int cnt1=0;
        for (int k = 0;k < int(nums.size());k++){
            if(nums[k] == el){
                cnt1++;
            }
        }
        if  (cnt1 > int(int(nums.size())/2)){
            return el;
        }
        return -1;
    }
};
