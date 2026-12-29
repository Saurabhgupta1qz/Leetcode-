class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n==0) return 0;
        unordered_set<int>st;
        for(int i = 0; i<n; i++) st.insert(nums[i]);
        int ans = 0;
        for(int x: st){
            if(st.find(x-1)==st.end()){
                int curr = x;
                int cnt = 1;
                while(st.find(curr+1)!=st.end()){
                    curr++;
                    cnt++;
                }
                ans = max(ans,cnt);
            }
        }
        return ans;
    }
};