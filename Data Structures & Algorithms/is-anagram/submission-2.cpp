class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length()!=t.length()) return false;
        map<char,int> cc_s;
        map<char,int> cc_t;
        for(int i=0;i<s.length();++i){
            cc_s[s[i]]+=1;
            cc_t[t[i]]+=1;
        }
        for(auto [c,n]:cc_s){
            if (cc_t[c]!=n) return false;
        }
        return true;
    }
};
