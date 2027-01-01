class Solution {
public:
   int maxProduct(vector<int>& nums) {
    // int maxi = INT_MIN;
    // int n = nums.size();
    // for(int i = 0; i<n; i++){
    //     for(int j = i; j<n; j++){
    //         int prod = 1;
    //         for(int k = i; k<=j; k++){
    //             prod*=nums[k];
    //         }
    //         maxi = max(prod,maxi);
    //     }
    // }
    // return maxi;
    int maxi = INT_MIN;
    int n = nums.size();
    for(int i = 0;i<n; i++){
        int ans = 1;
        for(int j = i; j<n; j++){
            ans*=nums[j];
            maxi = max(ans,maxi);
        }
    }
    return maxi;
    }
};