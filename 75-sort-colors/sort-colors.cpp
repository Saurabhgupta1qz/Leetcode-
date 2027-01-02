class Solution {
public:
    void sortColors(vector<int>& nums) {
        // sort(nums.begin(),nums.end());
        // int red = 0;
        // int white  = 0;
        // int blue = 0;
        // int n = nums.size();
        // for(int i = 0; i<n; i++){
        //     if(nums[i]==0) red++;
        //     else if(nums[i]==1) white++;
        //     else blue++;
        // }
        // for(int i = 0; i<n;i++){
        //     if(red!=0) {
        //         nums[i] = 0;
        //         red--;
        //     }
        //     else if(white!=0){
        //         nums[i] = 1;
        //         white--;
        //     }
        //     else{
        //         nums[i] = 2;
        //         blue--;
        //     }
        // }
        int n = nums.size();
        int low = 0;
        int mid = 0;
        int high = n-1;

        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[low],nums[mid]);
                low++;
                mid++;
            }
            else if(nums[mid]==1){
                mid++;
            }
            else{
                swap(nums[high],nums[mid]);
                high--;
            }
        }
    }
};
