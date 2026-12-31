class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int>ans(n+2,0);
        for(auto it : edges){
            int x = it[0];
            int y = it[1];
            ans[x]++;
            ans[y]++;
            if(ans[x]>1) return x;
            else if(ans[y]>1) return y;
        }
        return -1;
    }
};