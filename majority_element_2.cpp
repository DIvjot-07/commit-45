class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int cnt1=0,cnt2=0;
        int el1=INT_MIN,el2=INT_MIN;
        int n=nums.size();
        for (int j=0;j<n;j++){
            if(cnt1==0 && el2!=nums[j]){
                cnt1=1;
                el1=nums[j];
            }
            else if(cnt2==0 && el1!=nums[j]){
                cnt2=1;
                el2=nums[j];
            }
            else if(el1==nums[j]){
                cnt1++;
            }
            else if(el2==nums[j]){
                cnt2++;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }
        int count1=0,count2=0;
        for(int k=0;k<n;k++){
            if(el1==nums[k]){
                count1++;
            }
            else if(el2==nums[k]){
                count2++;
            }
        }
        if(count1>int(n/3) and count2<=int(n/3)){
            return {el1};
        }
        else if(count2>int(n/3) and count1<=int(n/3)){
            return {el2};
        }
        else if(count1>int(n/3) and count2>int(n/3)){
            if(el1>el2){
                return {el2,el1};
            }
            else{
                return {el1,el2};
            }
        }
        else{
            return {};
        }
    }
};
