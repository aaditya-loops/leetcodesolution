class Solution {
public:
    void reverseString(vector<char>& s) {
        int size=s.size();
        int st=0,e=size-1;
        while(st<e){
            swap(s[st++],s[e--]);
        }
    }
};