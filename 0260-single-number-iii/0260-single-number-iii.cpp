class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int x=0;
        for(auto num : nums){
            x=x^num;
        }
        int i=0;
        while((x&1)!=1){
            x=x>>1;
            i++;
        }
        int mask=1<<i;
        int group1=0,group2=0;//group1 is the group having the ith bit 1
        for(auto num:nums){
            if(num&mask){
                group1=group1^num;
            }
            else{
                group2=group2^num;
            }
        }
        return {group1,group2};
    }
};