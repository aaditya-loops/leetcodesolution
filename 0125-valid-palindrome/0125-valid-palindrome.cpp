class Solution {
public:
    bool isPalindrome(string s) {
    int size=s.length();
    int st=0,e=size-1;
    while(st<e){

        while(st<e){
            if((s[st]>='a' && s[st]<='z') || (s[st]>='A' && s[st]<='Z') || (s[st]>='0' && s[st]<='9')){
                if(s[st]>='A' && s[st]<='Z'){
                    s[st]=s[st]-'A'+'a';
                }
                break;
            }
            else{
                st++;
            }
        }

        while(st<e){
            if((s[e]>='a' && s[e]<='z') || (s[e]>='A' && s[e]<='Z') || (s[e]>='0' && s[e]<='9')){
                if(s[e]>='A' && s[e]<='Z'){
                    s[e]=s[e]-'A'+'a';
                }
                break;
            }
            else{
                e--;
            }

        }
     
        if(s[st]==s[e]){
                st++;
                e--;
                continue;
            }
        else{
             return false;
            }
    
    }
    return true;

    }
};