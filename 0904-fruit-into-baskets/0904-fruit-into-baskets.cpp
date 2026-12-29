class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int tree=0;
        int ans=0;
        int l=0,r=0;
        map<int,int>mp;
        while(r<fruits.size()){
            mp[fruits[r]]++;
            if(mp[fruits[r]]==1){
                tree++;
                
            }
            if(tree>2){
                mp[fruits[l]]--;
                if(mp[fruits[l]]==0){
                    tree--;
                }
                l++;
                r++;
                continue;
            }
            ans=max(ans,r-l+1);
            r++;
        }
        return ans;
    }
};