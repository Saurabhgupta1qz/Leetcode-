
class Solution {
public:
    int majorityElement(vector<int>& nums) {
    // int n = nums.size();
    // for(int i = 0; i<n; i++){
    //     int count = 0;
    //     for(int j = 0; j<n; j++){
    //         if(nums[i]==nums[j]) count++;
    //     }
    //     if(count>n/2) return nums[i];
    // }
    // return -1;
    // int n = nums.size();
    // unordered_map<int,int>mp; // first int store element second freq
    // for(int i = 0; i<n; i++){
    //     mp[nums[i]]++;
    //     if(mp[nums[i]]>n/2) return nums[i];
    // }
    // return -1;
    int n = nums.size();
    int cnt = 0;
    int candidate = 0;
    for(int i = 0; i<n; i++){
        if(cnt==0){
            candidate = nums[i];
        }
        if(candidate==nums[i]){
            cnt++;
        }
        else{
            cnt--;
        }
    }
    return candidate;
        
    }
};

