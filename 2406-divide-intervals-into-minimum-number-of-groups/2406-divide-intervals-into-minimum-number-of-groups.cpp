class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        vector<vector<int>> b2=intervals;
        sort(intervals.begin(),intervals.end(),[](vector<int>&a,vector<int>&b){
            return a[0]<b[0];
        });
        sort(b2.begin(),b2.end(),[](vector<int>&a,vector<int>&b){
            return a[1]<b[1];
        });
        int cnt=0,maxcnt=0;
        int i=0,j=0;
        while(i<intervals.size()){
            if(intervals[i][0]<=b2[j][1]){
                cnt++;
                i++;
            }
            else{
                cnt--;
                j++;
            }
            maxcnt=max(maxcnt,cnt);
        }
        return maxcnt;
    }
};