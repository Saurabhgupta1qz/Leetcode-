class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;

        for(char c : s) {
            mp[c]++;
        }

        vector<int> a;
        for(auto it : mp) {
            a.push_back(it.second);
        }

        sort(a.begin(), a.end());

        int d = a.size() - k;
        if(d <= 0) return 0;

        int sum = 0;
        for(int i = 0; i < d; i++) {
            sum += a[i];
        }

        return sum;
    }
};