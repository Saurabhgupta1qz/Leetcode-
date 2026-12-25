class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        int posIndex= 0, negIndex= 1;
        vector<int>ans(n);
        for(int i = 0; i<n; i++){
            if(nums[i]>0){
                ans[posIndex] = nums[i];
                posIndex+=2;
            }
            else {
                ans[negIndex] = nums[i];
                negIndex+=2;
            }
        }
        return ans;
        // vector<int>pos;
        // vector<int>neg;
        // for(int i = 0; i<nums.size();i++){
        //     if(nums[i]>0){
        //         pos.push_back(nums[i]);
        //     }
        //     else{
        //         neg.push_back(nums[i]);
        //     }
        // }
        // for(int i = 0; i<nums.size()/2; i++){
        //     nums[2*i] = pos[i];
        //     nums[2*i+1] = neg[i];
        // }
        // return nums;
    }
};