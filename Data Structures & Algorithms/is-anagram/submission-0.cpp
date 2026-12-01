class Solution {
public:
    bool isAnagram(string s, string t) {
       if(s.size() != t.size()) return false;

       map<char,int> s_map;
       for(int i = 0; i< s.length(); i++){
            s_map[s[i]]++;
       }
       map<char,int> t_map;
       for(int i = 0; i < t.length(); i++){
            t_map[t[i]]++;
       }
       if(s_map == t_map ) return true;
       return false;

    }
};
