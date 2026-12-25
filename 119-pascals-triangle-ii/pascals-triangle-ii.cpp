class Solution {
public:
    vector<int> getRow(int rowIndex) {
        //  vector<vector<int>>triangle;
        //  for(int i = 0; i<=rowIndex;i++){
        //     vector<int>row(i+1,1);
        //     for(int j = 1; j<i; j++){
        //         row[j] = triangle[i-1][j-1]+triangle[i-1][j];
        //     }
        //     triangle.push_back(row);
        //  }
        //  return triangle[rowIndex];
        // vector<int>row(rowIndex+1,1);
        // for(int i = 1 ; i<rowIndex; i++){
        //     for(int j = i; j>0;j--){
        //         row[j]+=row[j-1];
        //     }
        // }
        // return row;
        vector<int> ans;
        long long val = 1;
int n = rowIndex+1;
        for(int i = 0; i < n; i++) {
            ans.push_back(val);
            val = val * (n - 1 - i) / (i + 1);
        }

        return ans;
    }
};