class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<int>ans;
        int l=0;int r=n-1;
        int u=0;int d=m-1;

        while(l<=r && u<=d){

            for(int col=l; col<=r; col++){
                ans.push_back(matrix[u][col]);
            }
            u++;
            for(int row=u;row<=d;row++){
                ans.push_back(matrix[row][r]);
            }
            r--;
            
            if(u<=d){
            for(int col=r;col>=l;col--){
                ans.push_back(matrix[d][col]);
            }
            d--;
            
            }
            if(l<=r){
            for(int row=d;row>=u;row--){
                ans.push_back(matrix[row][l]);
            }
            l++;
            }
        }
        return ans;
    }
};