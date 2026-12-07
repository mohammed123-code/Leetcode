class Solution {
public:
    bool func(string s, int i){
        if(i>=s.size()/2) return true;
        if(s[i]!=s[s.size()-i-1]){
            return false;
        }
        return func(s, i+1);
    }
    bool isPalindrome(int x) {
        string s=to_string(x);
        if(s[0]=='-' || s[0]=='+'){
            return false;
        }
        return func(s,0);
    }
};