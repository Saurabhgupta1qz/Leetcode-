class Solution {
public:
    int secondHighest(string s) {
    //     vector<int>nums;
    //     for(char c : s){
    //         if(isdigit(c)) nums.push_back(c-'0');
    //     }
    // if(nums.size()==0) return -1;
    // int maxi = INT_MIN;
    // int second = INT_MIN;
    // for(int i = 0; i<nums.size();i++){
    //     if(nums[i]>maxi){
    //         second = maxi;
    //         maxi = nums[i];
    //     }
    //     if(nums[i]>second&&nums[i]<maxi){
    //         second = nums[i];
    //     }
    // }
    // if(second==INT_MIN||second==maxi) return -1;
    // return second; 
    int second = -1;
    int maxi = -1;
    for(char c: s){
        if(isdigit(c)){
            int digit = c-'0';
            if(digit>maxi){
                second = maxi;
                maxi = digit;
            }
            else if(digit>second&&digit<maxi){
                second = digit;
            }
        }
    }
    return second;

    }
};