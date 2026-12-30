class Solution {
public:
    string minWindow(string s, string t) {
        map<char,int>mp;
        int count=0;
        int l=0,r=0;
        int ansindex=0,len=INT_MAX;
        for(auto i:t){
            if(mp[i]==0){
                count++;
            }
            mp[i]++;
        }
      
        bool test=false;
        while(r<s.length()){
            if(mp[s[r]]!=0){
                if(mp[s[r]]==1){
                    mp[s[r]]=-1;
                    count--;
                }
                else{
                    mp[s[r]]--;
                }
            }
            if(test){
                if(count!=0){
                    if(mp[s[l]]!=0){
                        if(mp[s[l]]==-1){
                            count++;
                            mp[s[l]]=1;
                        }
                        else{
                            mp[s[l]]++;
                        }
                    }
                    l++;
                    
                }
            }
            if(count==0){
                test=true;
                if(len>(r-l+1)){
                    ansindex=l;
                    len=(r-l+1);
                }
                 while(count==0){
                    if(mp[s[l]]!=0){
                        if(mp[s[l]]==-1){
                            mp[s[l]]=1;
                            count++;
                            l++;
                            
                            continue;
                        }
                        else{
                            mp[s[l]]++;
                        }
                        l++;
                    }
                    else{
                        l++;

                    }
                    if(len>(r-l+1)){
                        ansindex=l;
                        len=r-l+1;
                    }
                 }
            }
            r++;




        }
        while(count==0 && l<s.length()){
            if((r-l+1)<len){
                ansindex=l;
                len=r-l+1;

            }
            if(mp[s[l]]!=0){
                if(mp[s[l]]==-1){
                    count++;
                    break;
                }
                else{
                    mp[s[l]]++;
                }
            }
            l++;
        }
        if(len==INT_MAX){
            return "";
        }
        return s.substr(ansindex,len);
    }
};