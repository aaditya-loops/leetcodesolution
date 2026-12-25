class Solution {
public:
    int maxelement(vector<vector<int>>& mat,int col,int n){
        int idx=-1,maxi=-1;
        for(int i=0;i<n;i++){
            if(mat[i][col]>maxi){
                maxi=mat[i][col];
                idx=i;
            }
        }
        return idx;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();

        int s=0,e=mat[0].size()-1;
        
        while(s<=e){
            int mid=s+(e-s)/2;
            int x=maxelement(mat,mid,n);
            int left=(mid-1)>=0 ? mat[x][mid-1]:-1;
            int right=(mid+1)<m ? mat[x][mid+1]:-1;
            if(mat[x][mid]>left && mat[x][mid]>right){
                return {x,mid};
            }
            else if(mat[x][mid]<left){
                e=mid-1;
            }
            else{
                s=mid+1;
            }
        }
        return {-1,-1};
    }
};