class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string check="";

        for(auto it : words){
            check+=it;
            if(check.size()>s.size()) return false;
            if(check==s) return true;
        }

        
        return false;
    }
};