class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        unordered_map<char,unordered_set<char>> mp;   //to store the duplicaes alsoooo


        for(auto &it : mappings){
            mp[it[0]].insert(it[1]);
        }



        for(int i=0;i<=s.size()-sub.size();i++){
            bool flag=true;
                for(int j=0;j<sub.size();j++){
                    if(s[i+j]==sub[j]) continue;
                    if(mp[sub[j]].find(s[i+j]) == mp[sub[j]].end()){
                        flag = false;
                        break;
                    }
                }
                if(flag)
                return true;
            }
        
        return false;
    }
};