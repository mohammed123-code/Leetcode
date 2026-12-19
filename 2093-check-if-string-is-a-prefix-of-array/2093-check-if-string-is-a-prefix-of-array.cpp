class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        vector<string> prefix(n);
        prefix[0]=words[0];
        for(int i=1;i<n;i++){
            string p=prefix[i-1]+words[i];
            prefix[i]=p;
        }
        

        for(int i=0;i<n;i++){
            if(prefix[i]==s){
                return true;
            }
        }
        return false;


       
    }
};