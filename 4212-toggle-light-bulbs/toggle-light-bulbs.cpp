class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // unordered_map<int,int>mp;
        // vector<int>ans;
        // for(int i = 0; i<bulbs.size(); i++){
        //     mp[bulbs[i]]++;
        // }
        // for(auto it : mp){
        //     if(it.second%2==1) ans.push_back(it.first);
        // }
        // sort(ans.begin(),ans.end());
        // return ans;
        vector<int>vis(101,0);
        vector<int>ans;
        for(int i = 0; i<bulbs.size();i++){
            vis[bulbs[i]] = !vis[bulbs[i]];
        }
        for(int i = 1; i<101; i++){
            if(vis[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};