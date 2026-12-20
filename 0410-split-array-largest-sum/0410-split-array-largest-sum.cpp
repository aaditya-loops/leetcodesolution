class Solution {
public:
    #define ll long long
    int splitArray(vector<int>& nums, int k) {
        int n=nums.size();
        ll mx=*max_element(nums.begin(),nums.end());
        ll s=mx;
        ll e=mx*nums.size();
        ll ans=mx;
        while(s<=e){
            ll mid=s+(e-s)/2;
            int count=0;
            int sum=0;
            int i=0;
            while(i<n && count<=k){
                if(mid<nums[i]){
                    count=k+1;
                    break;
                }
                sum+=nums[i];
                if(sum>mid){
                    count++;
                    sum=0;
                    continue;
                }
                else if(sum==mid){
                    count++;
                    sum=0;
                    
                }
                i++;

            }
            if(sum!=0){
                count++;
            }
            if(i<=n && count>k){
                s=mid+1;

            }

            else if(i==n && count<k){
                ans=mid;
                e=mid-1;
            }
            else if(i==n && count==k){
                ans=mid;
                e=mid-1;
            }

            
        }
        return ans;
    }
};