class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int s=0,e=arr.size()-1;
        int mid=s+(e-s)/2;
        while(s<=e){
            mid=s+(e-s)/2;
            if((arr[mid]-(mid+1))!=0){
                if((arr[mid]-(mid+1))>k){
                    e=mid-1;
                }
                else if((arr[mid]-(mid+1))<k){
                    s=mid+1;

                }
                else{
                    break;
                }
            }
            s=mid+1;
        }
        if((arr[mid]-(mid+1))>=k){
            while(mid>=0 && (arr[mid]-(mid+1))>=k){
                mid--;
            }
            if(mid==-1){
                return k;
            }
            return arr[mid] + k-(arr[mid]-(mid+1));
        }
        else{
            while(mid<=(arr.size()-1) && (arr[mid]-(mid+1))<k){
                mid++;
            }
            if(mid==arr.size()){
                return arr[mid-1]+k-(arr[mid-1]-mid);
            }
            mid--;
            return arr[mid] + k-(arr[mid]-(mid+1));
        }
    }
};