class Solution {
public:
    bool func(string &s, int left, int right) {

        if(left >= right) return true;

        if(!isalnum((unsigned char)s[left]))
            return func(s, left+1, right);

        if(!isalnum((unsigned char)s[right]))
            return func(s, left, right-1);

        if(tolower((unsigned char)s[left]) !=
           tolower((unsigned char)s[right]))
            return false;

        return func(s, left+1, right-1);
    }

    bool isPalindrome(string s) {
        return func(s, 0, s.size()-1);
    }
};